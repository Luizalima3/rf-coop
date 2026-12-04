// ===== 801932bc FUN_801932bc =====

undefined4 FUN_801932bc(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0x104);
  if (iVar1 != 0x2e8) {
    psVar2 = (short *)FUN_800cd694(iVar1);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}
