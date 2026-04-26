import java.util.*;

class User {
    String name, dob;
    int comments;
    List<User> friends;

    User(String name, String dob, int comments) {
        this.name = name;
        this.dob = dob;
        this.comments = comments;
        friends = new ArrayList<>();
    }
}

class Graph {
    Map<String, User> users = new HashMap<>();
    boolean isDirected;

    Graph(boolean isDirected) {
        this.isDirected = isDirected;
    }

    void addUser(String name, String dob, int comments) {
        users.put(name, new User(name, dob, comments));
    }

    void addFriend(String u1, String u2) {
        User a = users.get(u1);
        User b = users.get(u2);
        if (a != null && b != null) {
            a.friends.add(b);
            if (!isDirected) b.friends.add(a);
        }
    }

    void maxFriends() {
        User max = null;
        for (User u : users.values()) {
            if (max == null || u.friends.size() > max.friends.size())
                max = u;
        }
        System.out.println("Max Friends: " + max.name);
    }

    void bfs(String start) {
        Set<User> visited = new HashSet<>();
        Queue<User> q = new LinkedList<>();

        User s = users.get(start);
        q.add(s);
        visited.add(s);

        while (!q.isEmpty()) {
            User u = q.poll();
            System.out.print(u.name + " ");
            for (User f : u.friends) {
                if (!visited.contains(f)) {
                    visited.add(f);
                    q.add(f);
                }
            }
        }
    }

    void dfs(User u, Set<User> visited) {
        visited.add(u);
        System.out.print(u.name + " ");
        for (User f : u.friends) {
            if (!visited.contains(f))
                dfs(f, visited);
        }
    }
}

public class FacebookGraph_4 {
    public static void main(String[] args) {
        Graph g = new Graph(false);

        g.addUser("A", "01-01", 10);
        g.addUser("B", "02-02", 20);
        g.addUser("C", "03-03", 15);

        g.addFriend("A", "B");
        g.addFriend("A", "C");

        g.maxFriends();

        System.out.print("BFS: ");
        g.bfs("A");

        System.out.print("\nDFS: ");
        g.dfs(g.users.get("A"), new HashSet<>());
    }
}