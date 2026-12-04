// ===== 8014fae8 FUN_8014fae8 =====

void FUN_8014fae8(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801f0368((int)param_1);
  }
  else {
    (**(code **)(*param_1 + 0xd8))();
    param_1[0x48] = 5;
  }
  return;
}
