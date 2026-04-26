
class HashTable {
    String[] keys;
    String[] values;
    int size;

    HashTable(int size) {
        this.size = size;
        keys = new String[size];
        values = new String[size];
    }

    int hash(String key) {
        return Math.abs(key.hashCode()) % size;
    }

    void insert(String key, String value) {
        int i = hash(key);
        while (keys[i] != null)
            i = (i + 1) % size;

        keys[i] = key;
        values[i] = value;
    }

    void search(String key) {
        int i = hash(key);
        while (keys[i] != null) {
            if (keys[i].equals(key)) {
                System.out.println("Found: " + values[i]);
                return;
            }
            i = (i + 1) % size;
        }
        System.out.println("Not found");
    }
}

public class HashTableTest_9 {
    public static void main(String[] args) {
        HashTable h = new HashTable(10);

        h.insert("A", "123");
        h.insert("B", "456");

        h.search("A");
    }
}