// ===== 800ce638 FUN_800ce638 =====

void FUN_800ce638(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  
  piVar2 = DAT_804863d8;
  puVar4 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  fVar3 = FLOAT_80573050;
  *param_2 = *puVar4;
  fVar1 = (float)puVar4[1];
  param_2[1] = fVar1;
  param_2[2] = puVar4[2];
  param_2[1] = fVar1 + fVar3;
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x30))(piVar2);
  fVar3 = FLOAT_80573050;
  *param_3 = *puVar4;
  fVar1 = (float)puVar4[1];
  param_3[1] = fVar1;
  param_3[2] = puVar4[2];
  param_3[1] = fVar1 + fVar3;
  return;
}
