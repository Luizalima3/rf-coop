// ===== 80192f60 FUN_80192f60 =====

undefined4 FUN_80192f60(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if ((*(int *)(DAT_80571398 + 0xfc) != 0) &&
     (iVar1 = *(int *)(*(int *)(DAT_80571398 + 0xfc) + iVar1 * 4 + 0xc), iVar1 != 0x2e8)) {
    psVar2 = (short *)FUN_800cd694(iVar1);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}
