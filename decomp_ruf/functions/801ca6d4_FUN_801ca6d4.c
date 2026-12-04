// ===== 801ca6d4 FUN_801ca6d4 =====

void FUN_801ca6d4(int *param_1)

{
  double dVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  (**(code **)(*param_1 + 0xc))();
  dVar4 = DOUBLE_80575e58;
  dVar3 = DOUBLE_80575e50;
  fVar2 = FLOAT_80575e40;
  dVar5 = (double)FLOAT_80575e40;
  dVar1 = (double)FLOAT_80575e3c * DOUBLE_80575e50 - DOUBLE_80575e48;
  param_1[0x21] = (int)FLOAT_80575e3c;
  param_1[0x22] = (int)fVar2;
  param_1[0x1e] = (int)(float)-dVar1;
  param_1[0x1f] = (int)(float)-(dVar5 * dVar3 - dVar4);
  (**(code **)(*param_1 + 0x1c))(param_1);
  param_1[10] = 0;
  param_1[0x1d] = -1;
  *(undefined1 *)(param_1 + 0x23) = 0;
  return;
}
