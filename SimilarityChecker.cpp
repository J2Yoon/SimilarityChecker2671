#include <string>

using std::string;

const int MINIMUM_SCORE = 0;
const int MAX_SCORE = 60;
class SimilarityChecker {
public:
	int calcLengthScore(const string& compareStr1, const string& compareStr2) {
		if (compareStr1.length() == compareStr2.length()) return MAX_SCORE;

		double longLength = compareStr1.length() >= compareStr2.length() ? compareStr1.length() : compareStr2.length();
		double shortLength = compareStr1.length() >= compareStr2.length() ? compareStr2.length() : compareStr1.length();
		double gap = longLength - shortLength;
		double percentOfSimilarity = 1 - (gap / shortLength) <= MINIMUM_SCORE ? MINIMUM_SCORE : 1 - (gap / shortLength);
		
		return percentOfSimilarity * MAX_SCORE;
	}
};