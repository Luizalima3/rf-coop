// ===== 801c7490 FUN_801c7490 =====

undefined4 FUN_801c7490(int param_1)

{
  FUN_800da490((double)FLOAT_80575da0,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf7ffffff;
  return 0;
}
