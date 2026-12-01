class Trie {
public:

    Trie* next[26];
    bool isend;

    Trie* root;

    Trie() {

        isend = false;

        for(int i = 0; i < 26; i++) {
            next[i] = nullptr;
        }

        root = nullptr;
    }

    void insert(string word) {

        if(root == nullptr) {
            root = new Trie();
        }

        Trie* curr = root;

        for(int i = 0; i < word.size(); i++) {

            char c = word[i];

            if(curr->next[c - 'a'] == nullptr) {
                curr->next[c - 'a'] = new Trie();
            }

            curr = curr->next[c - 'a'];
        }

        curr->isend = true;
    }

    bool search(string word) {

        if(root == nullptr) return false;

        Trie* curr = root;

        for(int i = 0; i < word.size(); i++) {

            char c = word[i];

            if(curr->next[c - 'a'] == nullptr) {
                return false;
            }

            curr = curr->next[c - 'a'];
        }

        return curr->isend;
    }

    bool startsWith(string prefix) {

        if(root == nullptr) return false;

        Trie* curr = root;

        for(int i = 0; i < prefix.size(); i++) {

            char c = prefix[i];

            if(curr->next[c - 'a'] == nullptr) {
                return false;
            }

            curr = curr->next[c - 'a'];
        }

        return true;
    }
};