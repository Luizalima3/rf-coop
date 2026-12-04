// ===== 8004a914 FUN_8004a914 =====

void FUN_8004a914(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  uVar1 = FUN_80049874(param_1 + 0x198);
  uVar2 = FUN_8004a8c8(param_1);
  FUN_802533f4(uVar3,0xf,0,8,0xf);
  FUN_80253434(uVar3,7,7,7,0);
  FUN_80253474(uVar3,0,0,0,1,0);
  FUN_802534cc(uVar3,0,0,0,1,0);
  FUN_80253860(uVar3,uVar2,uVar1,0xff);
  return;
}
