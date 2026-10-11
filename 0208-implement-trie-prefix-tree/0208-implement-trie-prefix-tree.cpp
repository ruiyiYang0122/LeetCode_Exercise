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
    TireNode* root; //定义根节点

public:
    Trie() {
        root = new TireNode();
    }
    
    void insert(string word) {
        TireNode* cur = root;//首先让当前指针指向根节点
        for(int i = 0;i<word.length();i++){//遍历单词
            if(cur->children.count(word[i]) == 0){//如果当前指针的子节点没有该单词的当前字母
                cur->children[word[i]] = new TireNode();//则为前缀树的当前指针节点添加存储当前字母的节点
            }
            cur = cur->children[word[i]];//如果当前指针的子节点有该单词的当前字母，则继续往下一个字符查找
        }
        cur->isEnd = true;//全部遍历完之后对当前节点标记结束，表明一个单词已完成
    }
    
    bool search(string word) {
        TireNode* cur = root;
        for(int i = 0;i<word.length();i++){
            if(cur->children.count(word[i]) == 0)return false;//如果当前指针的子节点没有该单词的当前字母，直接false因为查找不到该单词
            cur = cur->children[word[i]];//如果当前指针的子节点有该单词的当前字母，则继续往下一个字符查找
        }
        return cur->isEnd;//遍历完了如果当前指针没有结束标记，说明这个单词目前并没有存储在树中，返回false；反之true
    }
    
    bool startsWith(string prefix) {//这个逻辑与search是一样的，只是不管最后不管有没有结束标记，都返回true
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