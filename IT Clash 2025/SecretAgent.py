import heapq
from collections import defaultdict

def dijkstra(graph, start, end):
    heap = [(0, start)]
    dist = defaultdict(lambda: float('inf'))
    dist[start] = 0
    
    while heap:
        cost, u = heapq.heappop(heap)
        if u == end:
            return cost
        if cost > dist[u]:
            continue
        for v, w in graph[u]:
            if dist[v] > cost + w:
                dist[v] = cost + w
                heapq.heappush(heap, (dist[v], v))
    return -1  # กรณีไม่มีเส้นทาง

def main():
    N = int(input())
    graph = defaultdict(list)
    
    for _ in range(N):
        k, m = map(int, input().split())
        members = list(map(int, input().split()))
        for i in range(k):
            for j in range(i+1, k):
                a, b = members[i], members[j]
                graph[a].append((b, m))
                graph[b].append((a, m))
    
    A, B = map(int, input().split())
    result = dijkstra(graph, A, B)
    print(result)

if __name__ == "__main__":
    main()
