#include "gmock/gmock.h"
#include "SimilarityChecker.cpp"

using testing::Test;

class SimilarityFixture : public Test {
public:
	SimilarityChecker similarityChecker;
	void assertLengthScore(const string& str1, const string& str2, int expected) {
		int score = similarityChecker.calcLengthScore(str1, str2);
		EXPECT_EQ(expected, score);
	}
};

TEST_F(SimilarityFixture, LengthTest) {
	assertLengthScore("ASD", "DSA", 60);
	assertLengthScore("A", "BB", 0);
	assertLengthScore("AAABB", "BAA", 20);
	assertLengthScore("AA", "AAE", 30);
}

