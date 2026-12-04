// ===== 80310bb4 FUN_80310bb4 =====

undefined4 FUN_80310bb4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + -1;
    (**(code **)(*(int *)(param_2 + 0x1c) + 0xc))(param_2);
    *(undefined4 *)(param_2 + 0xc) = 2;
    if (*(int *)(param_2 + 0x10) == 0) {
      (**(code **)(*(int *)(param_2 + 0x1c) + 8))(param_2);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
