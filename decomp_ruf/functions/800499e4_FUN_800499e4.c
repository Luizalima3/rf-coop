// ===== 800499e4 FUN_800499e4 =====

uint FUN_800499e4(float *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_80049984(param_1);
  uVar2 = (uint)DAT_803c6242;
  DAT_803c6242 = DAT_803c6242 + 1;
  FUN_8024ff44(uVar2,param_2,param_3,uVar1,0,0x7d);
  return uVar2;
}
