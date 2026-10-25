class node{
public:
    node* next;
    node* pre;
    int key;
    int val;
    node(int k, int v){
        key = k;
        val = v;
        next = NULL;
        pre = NULL;
    }
};

class LRUCache {
public:
    LRUCache(int capacity) {
        //初始化容器
        cap = capacity;
        head = new node(0,0);
        tail = new node(0,0);
        head->next = tail;
        tail->pre = head;
    }
    
    int get(int key) {
        //如果能查找到
        if(m.count(key)){
            //返回元素value的同时，把对应的node移到双向链表的最左端（当然还是要在head后面，head是一个（0,0）node，用来占位的）
            remove(m[key]);
            headinsert(m[key]);
            return m[key]->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(m.count(key)){
            //先将旧的key value组成的节点从双向链表中删掉
            remove(m[key]);
            delete m[key];
            m[key] = NULL;//注意这个只是把这个key对应的节点设置为NULL了，并没有改变map的size
        }
        node* tmp = new node(key,value);
        headinsert(tmp);
        m[key] = tmp;
        //判断当前是否超出容量，如果超出需要删除最左边元素
        if(m.size()>cap){
            node* todel = tail->pre;
            remove(todel);
            m.erase(todel->key);//这一步是删除了m里的这个key和对应的节点，size会减一
            delete todel;
        }
    }
    
    void remove(node* tmp){
        node* tmp_pre = tmp->pre;
        node* tmp_next = tmp->next;
        tmp_pre->next = tmp_next;
        tmp_next->pre = tmp_pre;
    }

    void headinsert(node*tmp){
        node* nxt = head->next;
        tmp->next = nxt;
        tmp->pre = head;
        nxt->pre = tmp;
        head->next = tmp;
    }
private:
    int cap;//容量
    node* head;
    node* tail;
    unordered_map<int, node*> m;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */