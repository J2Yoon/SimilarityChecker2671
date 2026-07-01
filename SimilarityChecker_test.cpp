#include "gmock/gmock.h"
#include "SimilarityChecker.cpp"

using testing::Test;

class SimilarityFixture : public Test {
public:
	SimilarityChecker similarityChecker;
	void assertLengthScore(const string& str1, const string& str2, int expected) {
		int score = similarityChecker.calcLengthScore("ASD", "DSA");
		EXPECT_EQ(expected, score);
	}
};

TEST_F(SimilarityFixture, test1) {
	assertLengthScore("ASD", "DSA", 60);
}

