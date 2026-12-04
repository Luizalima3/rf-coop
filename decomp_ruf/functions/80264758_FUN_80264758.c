// ===== 80264758 FUN_80264758 =====

uint FUN_80264758(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_18 [2];
  
  if (((param_1 != 2) && (param_2 == 0)) && (iVar5 = FUN_8026384c(), iVar5 == 0)) {
    return 0;
  }
  uVar6 = FUN_802641b0(param_1,param_2,0);
  uVar1 = countLeadingZeros(uVar6);
  uVar1 = uVar1 >> 5;
  if (uVar1 == 0) {
    uVar6 = FUN_80263a1c(param_1,param_2,0);
    uVar1 = countLeadingZeros(uVar6);
    uVar1 = uVar1 >> 5;
    if (uVar1 == 0) {
      local_18[0] = 0x20011300;
      uVar6 = FUN_80262fb4(param_1,local_18,4,1,0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(param_1);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_80262fb4(param_1,param_3,4,0,0);
      uVar3 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(param_1);
      uVar4 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(param_1);
      uVar7 = countLeadingZeros(uVar7);
      uVar1 = (uVar1 | uVar2 | uVar3 | uVar4 | uVar7) >> 5;
    }
    FUN_802642ac(param_1);
  }
  if ((param_1 != 2) && (param_2 == 0)) {
    FUN_80263964(param_1);
  }
  if (uVar1 == 0) {
    uVar1 = (-*param_3 - 1U | *param_3 + 1U) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
