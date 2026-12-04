// ===== 80192b20 FUN_80192b20 =====

undefined4 FUN_80192b20(int *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xcd),8);
  psVar2 = (short *)FUN_800cd694(iVar1);
  FUN_801006a4(param_1,psVar2,0);
  return 1;
}
