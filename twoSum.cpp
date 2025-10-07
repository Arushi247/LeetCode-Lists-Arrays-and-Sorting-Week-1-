vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> result;
        bool isFound = false;
        for(int i = 0; i < numbers.size(); i++)
        {
            for(int j = i+1; j < numbers.size(); j++)
            {
                if(numbers[i] + numbers[j] == target)
                {
                    result.push_back(i+1);
                    result.push_back(j+1);
                    isFound = true;
                    break;
                }
            }
            if(isFound)
                break;
        }
        return result;
}
