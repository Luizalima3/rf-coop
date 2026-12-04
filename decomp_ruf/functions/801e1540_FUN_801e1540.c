// ===== 801e1540 FUN_801e1540 =====

void FUN_801e1540(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  
  uVar2 = (**(code **)(param_1[9] + 0x38))();
  FUN_801dd9ec((int)param_1,uVar2);
  dVar4 = (double)(**(code **)(param_1[9] + 0x3c))(param_1);
  fVar1 = FLOAT_80576200;
  *(float *)(param_1[7] + 0x18) = (float)dVar4;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) & 0xdfffffff;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) & 0xfbffffff;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar1;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  *(undefined4 *)(*param_1 + 0xd58) = 1;
  return;
}
