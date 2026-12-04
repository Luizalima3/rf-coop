// ===== 8004fa28 FUN_8004fa28 =====

undefined4 FUN_8004fa28(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_80305240(-0x7fc39a30,*(uint *)(iVar1 + 0xc),(int *)(&DAT_803c68d0 + param_1[1] * 0x2c),0);
  *(undefined4 *)(iVar1 + 0x328) = 1;
  return 0;
}
