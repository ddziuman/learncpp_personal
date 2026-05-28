
// challenge #2: how to accept c-style arrays of any length? Such function as 'getFirstElement' should work identically for all
// C didn't have TEMPLATES, C didn't have any converting-to-different-length API for c-style arrays
// C designers solved both of these 2 challenges.

int getFirstElement(int arr[1000]) {
    return arr[0];
}


int main() {
    int arr[1200] {};
    int arr2[7] {};
    getFirstElement(arr);
    getFirstElement(arr2); 


    return 0;
}