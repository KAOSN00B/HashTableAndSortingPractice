#include <iostream>
#include <array>
#include <vector>
#include <string>

/*
    create class called texture
    have an array of floats for pixel colours
    create it with size and initialize array with size* size * 4
    width height and rgba 
    create a hash table array that will store the textures
    create 100 of textures and add them to the hash table, using their
       name as the key
    iterate through the hash values and print the name of each texture

*/

class Texture
{
public:
    Texture() : mPixelColors(nullptr) {}
    ~Texture()
    {
        if (mPixelColors != nullptr)
        {
            delete[] mPixelColors;
            mPixelColors = nullptr;
        }
    }
    void Initialize(const std::string& filePath, int size)
    {
        mFilePath = filePath;
        mPixelColors = new float[size * size * 4];
    }


    const std::string& GetFilePath() const
    {
        return mFilePath;
    }

private:
    std::string mFilePath = "";
    float* mPixelColors = nullptr;
};

struct Node
{
    Texture* data;
    Node* next;
};

const int MAX_HASH_SIZE = 1000;
std::array<Node*, MAX_HASH_SIZE> HashTable = { nullptr };

int HashFunction(const std::string& key)
{
    int hashValue = 0;
    for (int i = 0; i < key.size(); ++i)
    {
        hashValue += (int)key[i];
    }
    return hashValue % MAX_HASH_SIZE;
}

void InsertTexture(const std::string& filePath) // hash comparison is slow for strings because it compares every character (try to convert to ints)
{
    
    int index = HashFunction(filePath);
    Node* temp = HashTable[index];
    while (temp != nullptr)
    {
        if (temp->data->GetFilePath() == filePath)
        {
            std::cout << "Texture " << filePath << " is already added!\n";
            return;
        }
        temp = temp->next;
    }
    Texture* newTexture = new Texture();
    newTexture->Initialize(filePath, 100 + (rand() % 157));
    Node* newNode = new Node();
    newNode->data = newTexture;
    newNode->next = HashTable[index];
    HashTable[index] = newNode;

}

const Texture* FindTexture(const std::string& filePath)
{
    int index = HashFunction(filePath);
    Node* foundNode = HashTable[index];

    while (foundNode != nullptr)
    {
        if (foundNode->data->GetFilePath() == filePath)
        {
            return foundNode->data;
        }
        foundNode = foundNode->next;
    }
    return nullptr;
}

void DeleteTexture(const std::string& filePath)
{
    int index = HashFunction(filePath);
    Node* node = HashTable[index];
    Node* prev = nullptr;
    while (node != nullptr)
    {
        if (node->data->GetFilePath() == filePath)
        {
            if (prev != nullptr)
            {
                prev->next = node->next;
            }
            else
            {
                HashTable[index] = node->next;
            }

            std::cout << "Texture: " << filePath << " was delete\n";
            delete node->data;
            node->data = nullptr;
            delete node;
            node = nullptr;
            break;
        }

        prev = node;
        node = node->next;
    }
}

void Print()
{
    for (int i = 0; i < MAX_HASH_SIZE; ++i)
    {
        Node* node = HashTable[i];
        while (node != nullptr)
        {
            std::cout << i << " ( " << node->data->GetFilePath() << " )\n";
            node = node->next;
        }


    }
}

std::vector<std::string> directories =
{
    "Models/Textures",
    "UI/Textures",
    "GamePlay/Textures",
    "Enviroment/Textures"

};

int main()
{

    int maxTextures = 100;

    for (int i = 0; i < maxTextures; ++i)
{
    int dirIndex = rand() % directories.size();

    std::string fullPath =
        directories[dirIndex] + "/TextureName_" + std::to_string(i);

    InsertTexture(fullPath);
}
    Print();

    std::string findTexture = "TextureName_" + std::to_string(rand() % 100);
    std::cout << "Find Texture " << findTexture << "\n";
    const Texture* texture = FindTexture(findTexture);
    std::cout << "======================\n\n";
    if (texture != nullptr)
    {
        std::cout << "Texture " << texture->GetFilePath() << " was found!\n";
    }
    else
    {
        std::cout << "Texture " << findTexture << " was NOT found!\n";
    }
    std::cout << "======================\n\n";
    for (int i = 0; i < maxTextures; ++i)
    {
        DeleteTexture("TextureName_" + std::to_string(rand() % 100));
    }
    std::cout << "======================\n\n";
    return 0;
}

