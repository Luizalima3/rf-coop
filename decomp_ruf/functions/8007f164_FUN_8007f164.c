// ===== 8007f164 FUN_8007f164 =====

void FUN_8007f164(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  fVar2 = FLOAT_80572868;
  uVar5 = *puVar3;
  param_1[1] = puVar3[1];
  *param_1 = uVar5;
  param_1[2] = puVar3[2];
  param_1[1] = (float)param_1[1] + fVar2 + (float)param_2[0x2d];
  iVar4 = (**(code **)(*param_2 + 0xbc))(param_2);
  if (iVar4 == 0) {
    uVar5 = param_3[1];
    uVar1 = param_3[2];
    *param_1 = *param_3;
    param_1[1] = uVar5;
    param_1[2] = uVar1;
  }
  return;
}
