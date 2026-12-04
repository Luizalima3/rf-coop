// ===== 800c68f0 FUN_800c68f0 =====

undefined4 FUN_800c68f0(int *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  byte bVar2;
  undefined4 uVar1;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_80572f38;
  local_24 = FLOAT_80572f38;
  local_28 = FLOAT_80572f38;
  bVar2 = FUN_800c677c(param_1,&local_28);
  if ((DAT_805711ec == 0) || (bVar2 != 0)) {
    uVar1 = 0;
    if (param_1[0xa6] == 1) {
      dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      *param_3 = (float)dVar3;
      uVar1 = FUN_80068ae0(param_1,&local_28,param_2,param_4);
    }
    else if (param_1[0xa6] != 2) {
      uVar1 = FUN_80068044(param_1,&local_28,param_2,param_3,param_4);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
