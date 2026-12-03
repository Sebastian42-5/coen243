class Node{
    public:
        Node(int);
        void setData(int);
        int getData() const;
        void setNextPtr(Node*);
        Node* getNextPtr() const;
    private:
        int element;
        Node* link;
};