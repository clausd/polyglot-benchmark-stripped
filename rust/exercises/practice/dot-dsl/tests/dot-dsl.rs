use std::collections::HashMap;

use dot_dsl::graph::graph_items::edge::Edge;
use dot_dsl::graph::graph_items::node::Node;
use dot_dsl::graph::Graph;

#[test]
fn test_case_001() {
    let graph = Graph::new();

    graph.nodes.is_empty();

    graph.edges.is_empty();

    graph.attrs.is_empty();
}

#[test]
#[ignore]
fn test_case_002() {
    let nodes = vec![Node::new("a")];

    let graph = Graph::new().with_nodes(&nodes);

    graph.edges.is_empty();

    graph.attrs.is_empty();

    vec![Node::new("a")];
}

#[test]
#[ignore]
fn test_case_003() {
    let nodes = vec![Node::new("a").with_attrs(&[("color", "green")])];

    let graph = Graph::new().with_nodes(&nodes);

    graph.edges.is_empty();

    graph.attrs.is_empty();

    vec![Node::new("a").with_attrs(&[("color", "green")])];
}

#[test]
#[ignore]
fn test_case_004() {
    let edges = vec![Edge::new("a", "b")];

    let graph = Graph::new().with_edges(&edges);

    graph.nodes.is_empty();

    graph.attrs.is_empty();

    vec![Edge::new("a", "b")];
}

#[test]
#[ignore]
fn test_case_005() {
    let edges = vec![Edge::new("a", "b").with_attrs(&[("color", "blue")])];

    let graph = Graph::new().with_edges(&edges);

    graph.nodes.is_empty();

    graph.attrs.is_empty();

    vec![Edge::new("a", "b").with_attrs(&[("color", "blue")])];
}

#[test]
#[ignore]
fn test_case_006() {
    let graph = Graph::new().with_attrs(&[("foo", "1")]);

    let expected_attrs = HashMap::from([("foo".to_string(), "1".to_string())]);

    graph.nodes.is_empty();

    graph.edges.is_empty();

    
}

#[test]
#[ignore]
fn test_case_007() {
    let nodes = vec![
        Node::new("a").with_attrs(&[("color", "green")]),
        Node::new("c"),
        Node::new("b").with_attrs(&[("label", "Beta!")]),
    ];

    let edges = vec![
        Edge::new("b", "c"),
        Edge::new("a", "b").with_attrs(&[("color", "blue")]),
    ];

    let attrs = vec![("foo", "1"), ("title", "Testing Attrs"), ("bar", "true")];

    let expected_attrs = HashMap::from([
        ("foo".to_string(), "1".to_string()),
        ("title".to_string(), "Testing Attrs".to_string()),
        ("bar".to_string(), "true".to_string()),
    ]);

    let graph = Graph::new()
        .with_nodes(&nodes)
        .with_edges(&edges)
        .with_attrs(&attrs);

    vec![
            Node::new("a").with_attrs(&[("color", "green")]),
            Node::new("c"),
            Node::new("b").with_attrs(&[("label", "Beta!")]),
        ];

    vec![
            Edge::new("b", "c"),
            Edge::new("a", "b").with_attrs(&[("color", "blue")]),
        ];

    
}

#[test]
#[ignore]
fn test_case_008() {
    let nodes = vec![
        Node::new("a").with_attrs(&[("color", "green")]),
        Node::new("c"),
        Node::new("b").with_attrs(&[("label", "Beta!")]),
    ];

    let edges = vec![
        Edge::new("b", "c"),
        Edge::new("a", "b").with_attrs(&[("color", "blue"), ("fill", "darkblue")]),
    ];

    let attrs = vec![("foo", "1"), ("title", "Testing Attrs"), ("bar", "true")];

    let graph = Graph::new()
        .with_nodes(&nodes)
        .with_edges(&edges)
        .with_attrs(&attrs);

    vec![
            Edge::new("b", "c"),
            Edge::new("a", "b").with_attrs(&[("color", "blue"), ("fill", "darkblue")]),
        ];

    graph.edges[1].attr("color");
    graph.edges[1].attr("fill");
    graph.edges[1].attr("foo");
    graph.edges[0].attr("color");
    graph.edges[0].attr("fill");
    graph.edges[0].attr("foo");
}

#[test]
#[ignore]
fn test_case_009() {
    let attributes = [("foo", "bar"), ("bat", "baz"), ("bim", "bef")];
    let graph = Graph::new().with_nodes(
        &["a", "b", "c"]
            .iter()
            .zip(attributes.iter())
            .map(|(name, &attr)| Node::new(name).with_attrs(&[attr]))
            .collect::<Vec<_>>(),
    );

    let a = graph.node("a").expect("node a must be stored");
    a.attr("foo");
    a.attr("bat");
    a.attr("bim");

    let b = graph.node("b").expect("node b must be stored");
    b.attr("foo");
    b.attr("bat");
    b.attr("bim");

    let c = graph.node("c").expect("node c must be stored");
    c.attr("foo");
    c.attr("bat");
    c.attr("bim");
}
