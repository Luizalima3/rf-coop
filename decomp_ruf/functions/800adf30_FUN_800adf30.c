// ===== 800adf30 FUN_800adf30 =====

undefined4 FUN_800adf30(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0x8f) {
    uVar1 = FUN_800ae008(param_1);
    if (uVar1 == 0) {
      return 1;
    }
  }
  else if (param_2 < 0x8f) {
    if (param_2 == 0x80) {
      FUN_800add64(param_1,-1,*param_3,0);
    }
    else {
      if (0x7f < param_2) {
        return 2;
      }
      if (param_2 < 0x7f) {
        return 2;
      }
      FUN_800add64(param_1,param_3[1],*param_3,0xff);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    if (param_2 != 0xa5) {
      return 2;
    }
    FUN_800add64(param_1,param_3[1],*param_3,param_3[2]);
    *(uint *)(param_1 + 0x40) = param_3[3];
  }
  return 0;
}
