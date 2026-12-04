// ===== 800ce7c0 FUN_800ce7c0 =====

bool FUN_800ce7c0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = FUN_80074e90(param_2);
  if (iVar3 != 0) {
    piVar5 = (int *)(&DAT_804863d8)[param_2];
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    fVar2 = FLOAT_80573050;
    *param_3 = *puVar4;
    fVar1 = (float)puVar4[1];
    param_3[1] = fVar1;
    param_3[2] = puVar4[2];
    param_3[1] = fVar1 + fVar2;
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x30))(piVar5);
    fVar2 = FLOAT_80573050;
    *param_4 = *puVar4;
    fVar1 = (float)puVar4[1];
    param_4[1] = fVar1;
    param_4[2] = puVar4[2];
    param_4[1] = fVar1 + fVar2;
  }
  return iVar3 != 0;
}
