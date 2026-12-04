// ===== 8004b358 FUN_8004b358 =====

void FUN_8004b358(int param_1,float *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8004b024();
  if (param_1 == 0) {
    FUN_8004aed8(0xff,0xff,5,4);
  }
  else {
    uVar1 = FUN_80049874(param_1);
    uVar2 = FUN_800499e4(param_2,1,4);
    FUN_8004aed8(uVar2,uVar1,param_3,4);
  }
  FUN_8004b0d0();
  return;
}
