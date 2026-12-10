class WordDictionary {
public:
    struct Node {
        Node* links[26];
        bool flag;
        Node() {
            for(int i = 0; i < 26; i++)
                links[i] = nullptr;
            flag = false;
        }
    };
    Node* root = new Node();
    void addWord(string word) {
        Node* temp = root;
        int n = word.size(), x;
        for(int i = 0; i < n; i++)
        {
            x = word[i] - 'a';
            if(temp->links[x] == nullptr)
                temp->links[x] = new Node();
            temp = temp->links[x];
        }
        temp->flag = true;
    }
    bool dfs(Node* temp, string &word, int i) {
        if(i == word.size())
            return temp->flag;
        if(word[i] == '.')
        {
            for(int j = 0; j < 26; j++)
            {
                if(temp->links[j] != nullptr)
                {
                    if(dfs(temp->links[j], word, i + 1))
                        return true;
                }
            }
            return false;
        }
        else
        {
            int x = word[i] - 'a';
            if(temp->links[x] == nullptr)
                return false;
            return dfs(temp->links[x], word, i + 1);
        }
    }
    bool search(string word) {
        return dfs(root, word, 0);
    }
};
