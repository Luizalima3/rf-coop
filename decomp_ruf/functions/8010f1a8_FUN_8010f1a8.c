// ===== 8010f1a8 FUN_8010f1a8 =====

void FUN_8010f1a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800a7460();
  if (((param_1 == 0x187) && (0 < iVar1)) && (iVar1 < 0xe)) {
    FUN_8014dadc(iVar1,0xe,1);
  }
  iVar2 = FUN_80097da4();
  FUN_800eef20(*(int *)(iVar2 + 0xc),iVar1,param_1);
  return;
}
