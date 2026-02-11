//const int MAX_HASH_SIZE = 20;
//
//int HashFunction(int key)
//{
//    return key % MAX_HASH_SIZE;
//}
//
//struct Node
//{
//    int key; // is the ID used to obtain hash value
//    int data; // data stored in the node
//    Node* next; // stores a shared index
//};
//
//std::array<Node*, MAX_HASH_SIZE> hashTable = { nullptr };
//
//
//void Insert(int key, int data)
//{
//    int index = HashFunction(key);
//    Node* tmp = hashTable[index];
//    while (tmp != nullptr)
//    {
//        if (tmp->key == key)
//        {
//            std::cout << "Key " << key << " is already added!\n";
//            return;
//        }
//        tmp = tmp->next;
//    }
//    Node* newNode = new Node();
//    newNode->key = key;
//    newNode->data = data;
//    newNode->next = hashTable[index];
//    hashTable[index] = newNode;
//    std::cout << "Insert " << key << " : " << data << " : " << index << "\n";
//}
//
//void Exercise1Practice()
//{
//    std::cout << "Working with hash tables and sorting: \n";
//    Insert(1, rand() % 100);
//    Insert(2, rand() % 100);
//    Insert(4, rand() % 100);
//    Insert(15, rand() % 100);
//    Insert(22, rand() % 100);
//    Insert(30, rand() % 100);
//    Insert(36, rand() % 100);
//
//    Print();
//    Delete(2);
//
//    Print();
//
//}
//
//int Search(int key)
//{
//    int index = HashFunction(key);
//    Node* foundNode = hashTable[index];
//
//    while (foundNode != nullptr)
//    {
//        if (foundNode->key = key)
//        {
//            return foundNode->data;
//        }
//        else
//        {
//            foundNode->next;
//        }
//    }
//    return -1;
//}
//
//void Delete(int key)
//{
//    int index = HashFunction(key);
//    Node* node = hashTable[index];
//    Node* prev = nullptr;
//
//    while (node != nullptr)
//    {
//        if (node->key == key)
//        {
//            if (prev != nullptr)
//            {
//                prev->next = node->next;
//            }
//            else
//            {
//                hashTable[index] = node->next;
//            }
//            delete node;
//            node = nullptr;
//            break;
//        }
//
//        prev = node;
//        node = node->next;
//    }
//}
//
//void Print()
//{
//    std::cout << "printing Hash table size:" << MAX_HASH_SIZE << "\n";
//
//    for (int i = 0; i < MAX_HASH_SIZE; ++i)
//    {
//        if (hashTable[i] != nullptr)
//        {
//            Node* node = hashTable[i];
//            while (node != nullptr)
//            {
//                std::cout << hashTable[i]->data << " index (" << i << ") " << "\n";
//                node = node->next;
//            }
//        }
//    }
//}