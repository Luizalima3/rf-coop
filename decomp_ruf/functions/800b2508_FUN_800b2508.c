// ===== 800b2508 FUN_800b2508 =====

void FUN_800b2508(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_1[0xaf] = 0;
  }
  else {
    param_1[0xaf] = 1;
  }
  param_1[0x6a] = param_2;
  FUN_8011940c((int)(param_1 + 0x3c3),(-param_2 | param_2) >> 0x1f);
  iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
  if (iVar1 != 0) {
    param_1[0x57d] = (int)(param_1 + 0x57b);
    FUN_8014c15c((int)(param_1 + 0x10a),0);
    param_1[0x3b5] = 0;
    param_1[0x3b4] = 0xd;
    FUN_800b31a0((int)param_1,0xd);
    *(undefined1 *)(param_1 + 0x58b) = 0;
  }
  return;
}
