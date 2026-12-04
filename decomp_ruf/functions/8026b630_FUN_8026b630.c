// ===== 8026b630 FUN_8026b630 =====

undefined4 FUN_8026b630(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1[4] < param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_8026b8bc(param_1 + 6);
    uVar2 = *param_1;
    uVar3 = param_1[3] - (uVar2 - param_1[2]);
    if (param_3 < uVar3) {
      FUN_80004338(param_2,uVar2,param_3);
      *param_1 = *param_1 + param_3;
    }
    else {
      FUN_80004338(param_2,uVar2,uVar3);
      FUN_80004338(param_2 + uVar3,param_1[2],param_3 - uVar3);
      *param_1 = (param_1[2] + param_3) - uVar3;
    }
    if (param_1[3] == *param_1 - param_1[2]) {
      *param_1 = param_1[2];
    }
    param_1[5] = param_1[5] + param_3;
    param_1[4] = param_1[4] - param_3;
    FUN_8026b898();
    uVar1 = 0;
  }
  return uVar1;
}
