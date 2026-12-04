// ===== 802c2950 FUN_802c2950 =====

undefined4 * FUN_802c2950(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[0x8e] = 0;
  param_1[0x94] = 0;
  FUN_802cc510(param_1 + 0x96);
  param_1[0x115] = 0;
  iVar1 = 0;
  iVar2 = 0;
  param_1[0x116] = 0x1e;
  param_1[0x117] = 0;
  *(undefined1 *)((int)param_1 + 0x461) = 0;
  *(undefined1 *)((int)param_1 + 0x462) = 0;
  *(undefined1 *)((int)param_1 + 0x463) = 0;
  *(undefined1 *)(param_1 + 0x118) = 1;
  param_1[0x186] = 1;
  param_1[5] = 2;
  param_1[0x2e] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)((int)param_1 + 0x8f) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  do {
    FUN_8022671c((undefined4 *)((int)param_1 + iVar2 + 0x468));
    FUN_8022671c((undefined4 *)((int)param_1 + iVar2 + 0x528));
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x30;
  } while (iVar1 < 4);
  FUN_8022671c(param_1 + 0x17a);
  FUN_8022d534((undefined4 *)&DAT_80547498);
  return param_1;
}
