// ===== 8003d520 FUN_8003d520 =====

undefined4 FUN_8003d520(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = param_1 * 0x60;
  FUN_80042474(&local_1c,param_2,(float *)(&DAT_803be340 + iVar1));
  FUN_800424c8(&local_28,param_2,(float *)(&DAT_803be34c + iVar1));
  FUN_802343e4(&local_28,&local_28);
  iVar2 = *(int *)(&DAT_803be2fc + iVar1);
  if (iVar2 == 1) {
    FUN_80251b20((double)local_1c,(double)local_18,(double)local_14,iVar1 + -0x7fc41d00);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      FUN_80251b20((double)local_1c,(double)local_18,(double)local_14,iVar1 + -0x7fc41d00);
      FUN_80251b30((double)local_28,(double)local_24,(double)local_20,iVar1 + -0x7fc41d00);
    }
  }
  else if (iVar2 < 3) {
    FUN_80251b4c((double)local_28,(double)local_24,(double)local_20,iVar1 + -0x7fc41d00);
  }
  FUN_80251c64(iVar1 + -0x7fc41d00,1 << param_1);
  return (&DAT_803be2f8)[param_1 * 0x18];
}
