def pagerank(graph, damping=0.85, max_iter=100, tol=1.0e-6):
    nodes = list(graph.keys())
    if not nodes:
        return {}

    for targets in list(graph.values()):
        for t in targets:
            if t not in graph:
                graph[t] = []

    nodes = list(graph.keys())
    N = len(nodes)

    rank = {node: 1.0 / N for node in nodes}

    out_degree = {node: len(graph[node]) for node in nodes}
    incoming_links = {node: [] for node in nodes}
    for src, out_links in graph.items():
        for dest in out_links:
            incoming_links[dest].append(src)

    base_rank = (1 - damping) / N

    for _ in range(max_iter):
        new_rank = {}
        dangling_sum = sum(rank[n] for n in nodes if out_degree[n] == 0)

        for node in nodes:
            r = base_rank
            for src in incoming_links[node]:
                r += damping * (rank[src] / out_degree[src])
            r += damping * (dangling_sum / N)
            new_rank[node] = r

        diff = sum(abs(new_rank[n] - rank[n]) for n in nodes)
        rank = new_rank
        if diff < tol:
            break

    s = sum(rank.values())
    if s > 0:
        for node in rank:
            rank[node] /= s

    return rank


if __name__ == "__main__":
    graph_example = {
        "A": ["B", "C"],
        "B": ["C"],
        "C": ["A"],
        "D": ["C"]
    }

    pr = pagerank(graph_example)
    for node, score in sorted(pr.items(), key=lambda x: x[1], reverse=True):
        print(f"{node}: {score:.4f}")
