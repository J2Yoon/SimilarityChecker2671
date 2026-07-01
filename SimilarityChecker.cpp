#include <string>

using std::string;

const int MINIMUM_SCORE = 0;
const int MAX_SCORE = 60;
class SimilarityChecker {
public:
	int calcLengthScore(const string& a, const string& b) {
		if (a.length() == b.length()) return MAX_SCORE;

		double longLength = a.length() >= b.length() ? a.length() : b.length();
		double shortLength = a.length() >= b.length() ? b.length() : a.length();
		double gap = longLength - shortLength;
		double percentOfSimilarity = 1 - (gap / shortLength) <= 0 ? 0 : 1 - (gap / shortLength);
		
		return percentOfSimilarity * 60;
	}
};