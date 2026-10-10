class TireNode{
public:
    unordered_map<char,TireNode*> children;//字符对应node
    bool isEnd;//标记是否结束
    TireNode(){
        children.clear();//保证初始化的新节点的子节点是空的
        isEnd = false;//保证初始化的节点的结束标记是false，即还没结束
    }
};

class Trie {
private:
    TireNode* root; //

public:
    Trie() {
        root = new TireNode();
    }
    
    void insert(string word) {
        TireNode* cur = root;
        for(int i = 0;i<word.length();i++){
            if(cur->children.count(word[i]) == 0){
                cur->children[word[i]] = new TireNode();
            }
            cur = cur->children[word[i]];
        }
        cur->isEnd = true;
    }
    
    bool search(string word) {
        TireNode* cur = root;
        for(int i = 0;i<word.length();i++){
            if(cur->children.count(word[i]) == 0)return false;
            cur = cur->children[word[i]];
        }
        return cur->isEnd;
    }
    
    bool startsWith(string prefix) {
        TireNode* cur = root;
        for(int i = 0;i<prefix.length();i++){
            if(cur->children.count(prefix[i]) == 0)return false;
            cur = cur->children[prefix[i]];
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