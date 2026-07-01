#include <string>

using std::string;

class SimilarityChecker {
public:
	int calcLengthScore(const string& a, const string& b) {
		int longLength = a.length() >= b.length() ? a.length() : b.length();
		int shortLength = a.length() >= b.length() ? b.length() : a.length();
		return (1 - (longLength - shortLength) / shortLength) * 60;
	}
};