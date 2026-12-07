struct o0_ushort { unsigned short v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };

int COL_fn_vExploreOctreeWithBox(int a4, int a5, int a6, int a7, int a8);
int COL_fn_vExploreOctreeWithSegment(int a4, int a5, int a6, int a7, int a8, int a9);
int COL_fn_vExploreRecursiveOctreeWithBox(int a4, int a5, int a6, int a7, int a8);
int COL_fn_vExploreRecursiveOctreeWithSegment(int a4, int a5, int a6, int a7, int a8, int a9);
int COL_fn_vViewAndAddSelectedNode(int, int, int, int, float);
int INT_fn_bDetectIntersectSegmentWithBox(int, int, int, int, int);
int INT_fn_bIntersectBoxWithBox(int, int, int, int);

int COL_fn_vExploreRecursiveOctreeWithBox(int p_stNodeToBeExplored, int p_stMinSituation, int p_stMaxSituation, int d_pstSelectedNode, int p_xNumberOfSelectedNodes)
{
    int t0;
    register int t1;
    register int t2;

    (((struct oC_ushort *)0x8C140CDC)->v) = (((((struct oC_short *)0x8C140CDC)->v)) + 0x1);
    t1 = INT_fn_bIntersectBoxWithBox(p_stMinSituation, p_stMaxSituation, p_stNodeToBeExplored, (p_stNodeToBeExplored + 0xC));
    t2 = (unsigned char)t1;
    if ((unsigned char)t1 != 0) {
        if ((*(int *)((p_stNodeToBeExplored + 0x18))) != 0) {
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x0))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x4))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x8))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0xC))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x10))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x14))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = ((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x18))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes);
            t2 = (((int (*)(int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithBox))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x1C))), p_stMinSituation, p_stMaxSituation, d_pstSelectedNode, p_xNumberOfSelectedNodes));
        } else {
            t2 = (unsigned char)t1;
            if (((*(int *)((p_stNodeToBeExplored + 0x1C))) != 0) && (t0 = *(short *)((p_xNumberOfSelectedNodes + 0x0)), (int)t0 < (int)0x64)) {
                *(unsigned int *)((d_pstSelectedNode + ((*(short *)((p_xNumberOfSelectedNodes + 0x0))) << 2))) = p_stNodeToBeExplored;
                *(unsigned short *)((p_xNumberOfSelectedNodes + 0x0)) = ((*(short *)((p_xNumberOfSelectedNodes + 0x0))) + 0x1);
                (((struct o0_ushort *)0x8C140CDC)->v) = ((((struct oC_short *)0x8C140CDC)->v));
                t2 = 0x8C140CDC;
            }
        }
    }
    (((struct oC_ushort *)0x8C140CDC)->v) = (((((struct oC_short *)0x8C140CDC)->v)) - 1);
    return t2;
}

int COL_fn_vExploreOctreeWithBox(int p_stOctree, int p_stMinPoint, int p_stMaxPoint, int d_pstSelectedNode, int p_xNumberOfSelectedNodes)
{
    register int t2;

    *(unsigned short *)((p_xNumberOfSelectedNodes + 0x0)) = 0x0;
    (((struct o0_ushort *)0x8C140CDC)->v) = 0x0;
    (((struct oC_ushort *)0x8C140CDC)->v) = 0x0;
    if (p_stOctree != 0) {
        t2 = (COL_fn_vExploreRecursiveOctreeWithBox((*(int *)((p_stOctree + 0x0))), p_stMinPoint, p_stMaxPoint, d_pstSelectedNode, p_xNumberOfSelectedNodes));
    }
    return t2;
}

int COL_fn_vExploreRecursiveOctreeWithSegment(int p_stNodeToBeExplored, int p_stVertexA, int p_stVectAB, int d_pstSelectedNode, int d_xSelectedT, int p_xNumberOfSelectedNodes)
{
    int stk[17];
    register int t1;
    register int t42;
    register int t8;
    register int t11;
    register int t14;
    register int t17;
    register int t20;
    register int t23;
    register int t26;

    (((struct oC_ushort *)0x8C140CDC)->v) = (((((struct oC_short *)0x8C140CDC)->v)) + 0x1);
    *(int *)((int)stk + 60) = ((int)stk + 64);
    t1 = INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB, p_stNodeToBeExplored, (p_stNodeToBeExplored + 0xC), ((int)stk + 64));
    t42 = (unsigned char)t1;
    if ((unsigned char)t1 != 0) {
        if ((*(int *)((p_stNodeToBeExplored + 0x18))) != 0) {
            *(int *)((int)stk + 60) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 56) = d_xSelectedT;
            t8 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x0))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 52) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 48) = d_xSelectedT;
            t11 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x4))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 44) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 40) = d_xSelectedT;
            t14 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x8))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 36) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 32) = d_xSelectedT;
            t17 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0xC))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 28) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 24) = d_xSelectedT;
            t20 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x10))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 20) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 16) = d_xSelectedT;
            t23 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x14))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 12) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 8) = d_xSelectedT;
            t26 = ((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x18))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes);
            *(int *)((int)stk + 4) = p_xNumberOfSelectedNodes;
            *(int *)((int)stk + 0) = d_xSelectedT;
            t42 = (((int (*)(int, int, int, int, int, int))(COL_fn_vExploreRecursiveOctreeWithSegment))((*(int *)(((*(int *)((p_stNodeToBeExplored + 0x18))) + 0x1C))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes));
        } else {
            t42 = (unsigned char)t1;
            if ((*(int *)((p_stNodeToBeExplored + 0x1C))) != 0) {
                t42 = COL_fn_vViewAndAddSelectedNode(p_stNodeToBeExplored, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes, (*(float *)(((int)stk + 64))));
                (((struct o0_ushort *)0x8C140CDC)->v) = ((((struct oC_short *)0x8C140CDC)->v));
            }
        }
    }
    (((struct oC_ushort *)0x8C140CDC)->v) = (((((struct oC_short *)0x8C140CDC)->v)) - 1);
    return t42;
}

int COL_fn_vExploreOctreeWithSegment(int p_stOctree, int p_stVertexA, int p_stVectAB, int d_pstSelectedNode, int d_xSelectedT, int p_xNumberOfSelectedNodes)
{
    register int t2;

    *(unsigned short *)((p_xNumberOfSelectedNodes + 0x0)) = 0x0;
    (((struct o0_ushort *)0x8C140CDC)->v) = 0x0;
    (((struct oC_ushort *)0x8C140CDC)->v) = 0x0;
    if (p_stOctree != 0) {
        t2 = (COL_fn_vExploreRecursiveOctreeWithSegment((*(int *)((p_stOctree + 0x0))), p_stVertexA, p_stVectAB, d_pstSelectedNode, d_xSelectedT, p_xNumberOfSelectedNodes));
    }
    return t2;
}
