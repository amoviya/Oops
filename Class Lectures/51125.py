def create_adjacency_matrix(V, edges):
    matrix = [[0] * V for _ in range(V)]
    for edge in edges:
        u, v = edge
        matrix[u][v] = 1
        matrix[v][u] = 1
    return matrix

V_example = 4
edges_example = [(0, 1), (0, 3), (1, 2), (2, 3)]
adj_matrix = create_adjacency_matrix(V_example, edges_example)

for row in adj_matrix:
    print(row)