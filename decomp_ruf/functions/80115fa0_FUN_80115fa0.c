// ===== 80115fa0 FUN_80115fa0 =====

undefined4 FUN_80115fa0(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (param_2 - 2U < 2) {
    FUN_801103e8((float *)(param_1 + 0x34),(float *)(param_1 + 0x40),param_3);
    if (param_2 == 3) {
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
