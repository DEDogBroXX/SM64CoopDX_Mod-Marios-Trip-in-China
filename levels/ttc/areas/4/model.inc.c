const Vtx ttc_area_4_vertex_0E000820_n11[] = {
    {{{ -2542,      0,   2478}, 0, {   352,   3389}, { 0, 127,  0, 255}}},
    {{{  2458,      0,   2478}, 0, {  3656,   3389}, { 0, 127,  0, 255}}},
    {{{  2458,      0,  -2522}, 0, {  3656,  -1415}, { 0, 127,  0, 255}}},
    {{{ -2542,      0,  -2522}, 0, {   352,  -1415}, { 0, 127,  0, 255}}},
    {{{  2458,      0,   2478}, 0, { -1640,   3056}, { 0,  0, 129, 255}}},
    {{{ -2542,      0,   2478}, 0, {  1664,   3056}, { 0,  0, 129, 255}}},
    {{{ -2542,   4820,   2478}, 0, {  1664,  -1576}, { 0,  0, 129, 255}}},
    {{{  2458,   4820,   2478}, 0, { -1640,  -1576}, { 0,  0, 129, 255}}},
    {{{ -2542,      0,   2478}, 0, {   395,   3056}, {127,  0,  0, 255}}},
    {{{ -2542,      0,  -2522}, 0, {  3698,   3056}, {127,  0,  0, 255}}},
    {{{ -2542,   4820,  -2522}, 0, {  3698,  -1576}, {127,  0,  0, 255}}},
};

const Vtx ttc_area_4_vertex_0E0008D0_n11[] = {
    {{{ -2542,      0,   2478}, 0, {   395,   3056}, {127,  0,  0, 255}}},
    {{{ -2542,   4820,  -2522}, 0, {  3698,  -1576}, {127,  0,  0, 255}}},
    {{{ -2542,   4820,   2478}, 0, {   395,  -1576}, {127,  0,  0, 255}}},
    {{{ -2542,      0,  -2522}, 0, {   352,   3056}, { 0,  0, 127, 255}}},
    {{{  2458,      0,  -2522}, 0, {  3656,   3056}, { 0,  0, 127, 255}}},
    {{{  2458,   4820,  -2522}, 0, {  3656,  -1576}, { 0,  0, 127, 255}}},
    {{{ -2542,   4820,  -2522}, 0, {   352,  -1576}, { 0,  0, 127, 255}}},
    {{{  2458,      0,  -2522}, 0, {   366,   3056}, {129,  0,  0, 255}}},
    {{{  2458,      0,   2478}, 0, {  3669,   3056}, {129,  0,  0, 255}}},
    {{{  2458,   4820,   2478}, 0, {  3669,  -1576}, {129,  0,  0, 255}}},
    {{{  2458,   4820,  -2522}, 0, {   366,  -1576}, {129,  0,  0, 255}}},
};

const Vtx ttc_area_4_vertex_0E000980_n4[] = {
    {{{  2458,   4820,   2478}, 0, { -1640,   3389}, { 0, 129,  0, 255}}},
    {{{ -2542,   4820,   2478}, 0, {  1664,   3389}, { 0, 129,  0, 255}}},
    {{{ -2542,   4820,  -2522}, 0, {  1664,  -1415}, { 0, 129,  0, 255}}},
    {{{  2458,   4820,  -2522}, 0, { -1640,  -1415}, { 0, 129,  0, 255}}},
};

Light_t ttc_area_4_light_0E000000 = {
    { 127, 127, 127 }, 0, { 127, 127, 127 }, 0, { -1, -1, -1 }, 0
};

Light_t ttc_area_4_light_0E000008 = {
    { 255, 255, 255 }, 0, { 255, 255, 255 }, 0, { 73, 73, 73 }, 0
};

const Gfx ttc_area_4_dl_0E0009C0[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0xA),
    gsDPPipeSync(),
    gsSPSetGeometryMode(/* flags */ 0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPLoadSync(),
    gsSPLight(/* light */ &ttc_area_4_light_0E000000.col, /* idx */ 2),
    gsSPLight(/* light */ &ttc_area_4_light_0E000008.col, /* idx */ 1),
    gsDPSetCombineLERP(/* cycle1 */ TEXEL0, 0, SHADE, 0, 0, 0, 0, 1, /* cycle2 */ TEXEL0, 0, SHADE, 0, 0, 0, 0, 1),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ ttc_area_4_texture_0E000018_01C277D8_seg14),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsDPPipeSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPVertex(/* vertices */ ttc_area_4_vertex_0E000820_n11, /* count */ 0xB, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x2, /* v12 */ 0x3, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x4, /* v01 */ 0x5, /* v02 */ 0x6, /* flag0 */ 0x0, /* v10 */ 0x4, /* v11 */ 0x6, /* v12 */ 0x7, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x8, /* v1 */ 0x9, /* v2 */ 0xA, /* flag */ 0x0),
    gsSPVertex(/* vertices */ ttc_area_4_vertex_0E0008D0_n11, /* count */ 0xB, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x3, /* v01 */ 0x5, /* v02 */ 0x6, /* flag0 */ 0x0, /* v10 */ 0x7, /* v11 */ 0x8, /* v12 */ 0x9, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x7, /* v1 */ 0x9, /* v2 */ 0xA, /* flag */ 0x0),
    gsSPVertex(/* vertices */ ttc_area_4_vertex_0E000980_n4, /* count */ 0x4, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x2, /* v12 */ 0x3, /* flag1 */ 0x0),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsSPEndDisplayList(),
};

ALIGNED8 Texture ttc_area_4_texture_0E000018_01C277D8_seg14 = {
#include "ttc/areas/4/ttc_area_4_texture_0E000018_01C277D8_seg14.inc.c"
};
