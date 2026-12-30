/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    
    int i;
    int maxCandies=candies[0];
    for(i=0;i<candiesSize;i++){
        if(candies[i] > maxCandies){
            maxCandies=candies[i];

        }
    }
    bool *result=malloc(candiesSize *sizeof(bool));
    *returnSize=candiesSize;
    for(i=0;i<candiesSize;i++){
        if(candies[i]+extraCandies>=maxCandies){
            result[i]=true;

        }
        else{
            result[i]=false;
        }
    }
    return result;

    
}