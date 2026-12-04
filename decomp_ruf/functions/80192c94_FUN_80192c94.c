// ===== 80192c94 FUN_80192c94 =====

undefined4 FUN_80192c94(int *param_1)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  piVar2 = *(int **)(DAT_80571398 + iVar1 * 4 + 0xe8);
  if (piVar2 != (int *)0x0) {
    psVar3 = (short *)FUN_800cd694(*piVar2);
    FUN_801006a4(param_1,psVar3,0);
  }
  return 1;
}
