// ===== 8015a400 FUN_8015a400 =====

void FUN_8015a400(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  
  if (*(short *)(param_1 + 0x83c) == 0) {
    puVar1 = FUN_800a4050(param_2);
  }
  else {
    puVar1 = (undefined *)(param_1 + 0x83c);
  }
  if (param_3 == 1) {
    FUN_8025e7c0(param_1 + 0x7fc,(int)puVar1);
  }
  else {
    FUN_8025e7c0(param_1 + 0x7bc,(int)puVar1);
  }
  *(undefined2 *)(param_1 + 0x83c) = 0;
  return;
}
