

//Trinity Saunders 10787144
//TEST_CASE("Normal Test Case", "[norm]") {
//	adjacencyList testGraph;
//	testGraph.AddWebpage("a.com", "b.com");
//	testGraph.AddWebpage("c.com", "e.com");
//	testGraph.AddWebpage("e.com", "b.com");
//	testGraph.AddWebpage("d.com", "a.com");
//	testGraph.AddWebpage("a.com", "c.com");
//	testGraph.AddWebpage("b.com", "e.com");
//	testGraph.AddWebpage("c.com", "d.com");
//
//	std::vector<float> actualOutput = testGraph.Testing(2);
//	std::vector<float> expectedOutput = {0.20, 0.30, 0.10, 0.10, 0.30};
//	REQUIRE(actualOutput.size() == expectedOutput.size());
//	REQUIRE(actualOutput == expectedOutput);
//}
//
//TEST_CASE("Single Webpage", "[single]") {
//	AdjacencyList testGraph;
//	testGraph.AddWebpage("a.com", "a.com");
//
//	std::vector<float> actualOutput = testGraph.Testing(2);
//	std::vector<float> expectedOutput = {1.00};
//	REQUIRE(actualOutput.size() == expectedOutput.size());
//	REQUIRE(actualOutput == expectedOutput);
//}
//
//TEST_CASE("Add Duplicate", "[duplicate]") {
//	AdjacencyList testGraph;
//	testGraph.AddWebpage("a.com", "b.com");
//	testGraph.AddWebpage("b.com", "c.com");
//	testGraph.AddWebpage("b.com", "c.com");
//	testGraph.AddWebpage("d.com", "a.com");
//	testGraph.AddWebpage("a.com", "c.com");
//	testGraph.AddWebpage("b.com", "e.com");
//	testGraph.AddWebpage("c.com", "d.com");
//	testGraph.AddWebpage("a.com", "f.com");
//	testGraph.AddWebpage("f.com", "e.com");
//	testGraph.AddWebpage("f.com", "b.com");
//	testGraph.AddWebpage("c.com", "f.com");
//	testGraph.AddWebpage("d.com", "e.com");
//
//
//	std::vector<float> actualOutput = testGraph.Testing(5);
//	std::vector<float> expectedOutput = {0.02, 0.04, 0.04, 0.03, 0.09, 0.04};
//	REQUIRE(actualOutput.size() == expectedOutput.size());
//	REQUIRE(actualOutput == expectedOutput);
//}
//
//TEST_CASE("Test Many Inputs", "[loop]") {
//	AdjacencyList testGraph;
//	testGraph.AddWebpage("a.com", "b.com");
//	testGraph.AddWebpage("a.com", "h.com");
//	testGraph.AddWebpage("a.com", "m.com");
//	testGraph.AddWebpage("b.com", "o.com");
//	testGraph.AddWebpage("b.com", "c.com");
//	testGraph.AddWebpage("b.com", "d.com");
//	testGraph.AddWebpage("c.com", "a.com");
//	testGraph.AddWebpage("c.com", "f.com");
//	testGraph.AddWebpage("c.com", "d.com");
//	testGraph.AddWebpage("d.com", "f.com");
//	testGraph.AddWebpage("e.com", "b.com");
//	testGraph.AddWebpage("e.com", "d.com");
//	testGraph.AddWebpage("e.com", "i.com");
//	testGraph.AddWebpage("g.com", "k.com");
//	testGraph.AddWebpage("g.com", "h.com");
//	testGraph.AddWebpage("g.com", "c.com");
//	testGraph.AddWebpage("g.com", "a.com");
//	testGraph.AddWebpage("h.com", "m.com");
//	testGraph.AddWebpage("h.com", "k.com");
//	testGraph.AddWebpage("i.com", "j.com");
//	testGraph.AddWebpage("i.com", "p.com");
//	testGraph.AddWebpage("i.com", "b.com");
//	testGraph.AddWebpage("j.com", "f.com");
//	testGraph.AddWebpage("j.com", "p.com");
//	testGraph.AddWebpage("j.com", "b.com");
//	testGraph.AddWebpage("k.com", "f.com");
//	testGraph.AddWebpage("k.com", "c.com");
//	testGraph.AddWebpage("l.com", "k.com");
//	testGraph.AddWebpage("l.com", "r.com");
//	testGraph.AddWebpage("l.com", "n.com");
//	testGraph.AddWebpage("l.com", "b.com");
//	testGraph.AddWebpage("l.com", "j.com");
//	testGraph.AddWebpage("m.com", "k.com");
//	testGraph.AddWebpage("m.com", "q.com");
//	testGraph.AddWebpage("n.com", "m.com");
//	testGraph.AddWebpage("o.com", "a.com");
//	testGraph.AddWebpage("o.com", "b.com");
//	testGraph.AddWebpage("p.com", "n.com");
//	testGraph.AddWebpage("p.com", "e.com");
//	testGraph.AddWebpage("q.com", "n.com");
//	testGraph.AddWebpage("q.com", "h.com");
//	testGraph.AddWebpage("r.com", "k.com");
//	testGraph.AddWebpage("r.com", "m.com");
//
//	std::vector<float> actualOutput = testGraph.Testing(2);
//	std::vector<float> expectedOutput = { 0.06, 0.11, 0.06, 0.06, 0.03, 0.12, 0.00, 0.06, 0.20, 0.03, 0.11, 0.00, 0.13, 0.07, 0.02, 0.04, 0.03, 0.01 };
//	std::sort(expectedOutput.begin(), expectedOutput.end());
//	REQUIRE(actualOutput == expectedOutput);
//}
//
//TEST_CASE("Test Many Power Iterations", "[loop]") {
//	AdjacencyList testGraph;
//	testGraph.AddWebpage("a.com", "b.com");
//	testGraph.AddWebpage("a.com", "d.com");
//	testGraph.AddWebpage("b.com", "c.com");
//	testGraph.AddWebpage("c.com", "d.com");
//	testGraph.AddWebpage("d.com", "b.com");
//	testGraph.AddWebpage("d.com", "c.com");
//
//	std::vector<float> actualOutput = testGraph.Testing(25);
//	std::vector<float> expectedOutput = { 0.00, 0.20, 0.40, 0.40 };
//	std::sort(expectedOutput.begin(), expectedOutput.end());
//	REQUIRE(actualOutput == expectedOutput);
//}