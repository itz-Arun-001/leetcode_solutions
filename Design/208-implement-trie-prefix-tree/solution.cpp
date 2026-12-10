class Trie {
public:
    struct Node{
        Node* links[26];
        bool flag;
        Node()
        {
            for(int i = 0; i < 26; i++)
                links[i] = NULL;
            flag = false;
        }
    };
        Node* root = new Node();
    void insert(string word) {
        int n=word.size();
        Node* temp=root;
        int x;
        for(int i=0;i<n;i++)
        {
            x=word[i]-'a';
            if(temp->links[x]==nullptr)
                temp->links[x]=new Node();
            temp=temp->links[x];
        }
        temp->flag=true;
    }
    
    bool search(string word) {
        Node* temp=root;
        int n=word.size(),x;
        for(int i=0;i<n;i++)
        {   
            x=word[i]-'a';
            if(temp->links[x]!=nullptr)
                temp=temp->links[x];
            else return false;
        }
        return temp->flag==true;
    }


    
    bool startsWith(string word) {
         Node* temp=root;
        int n=word.size(),x;
        for(int i=0;i<n;i++)
        {   
            x=word[i]-'a';
            if(temp->links[x]!=nullptr)
                temp=temp->links[x];
            else return false;
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
