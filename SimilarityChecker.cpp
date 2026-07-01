#include <string>

using std::string;

class SimilarityChecker {
public:
	int calcLengthScore(const string& a, const string& b) {
		double longLength = a.length() >= b.length() ? a.length() : b.length();
		double shortLength = a.length() >= b.length() ? b.length() : a.length();
		double gap = longLength - shortLength;
		double value = gap / shortLength;
		return (1 - value) * 60;
	}
};