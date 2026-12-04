// ===== 801c69e8 FUN_801c69e8 =====

/* WARNING: Removing unreachable block (ram,0x801c6c6c) */
/* WARNING: Removing unreachable block (ram,0x801c69f8) */

void FUN_801c69e8(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  *(undefined4 *)(param_1 + 0xc) = 0x96;
  if (param_2[0x6f] == 0x47) {
    *(float *)(param_1 + 0x2c) = FLOAT_80575d70;
  }
  else {
    *(float *)(param_1 + 0x2c) = FLOAT_80575cd8;
  }
  param_2[0x34d] = 0;
  FUN_801c353c(param_2,1);
  param_2[0x27] = param_2[0x27] | 0x4000000;
  uVar2 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,1,1);
  (**(code **)(*param_2 + 0x50))((double)*(float *)(param_1 + 0x2c),param_2);
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(param_1 + 0x14) = *puVar3;
  *(undefined4 *)(param_1 + 0x18) = puVar3[1];
  *(undefined4 *)(param_1 + 0x1c) = puVar3[2];
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(param_1 + 0x20) = *puVar3;
  *(undefined4 *)(param_1 + 0x24) = puVar3[1];
  *(undefined4 *)(param_1 + 0x28) = puVar3[2];
  dVar8 = FUN_80040a00();
  dVar10 = (double)(float)((double)FLOAT_80575d08 * dVar8 - (double)FLOAT_80575cd8);
  dVar9 = FUN_80262b10((double)(float)((double)FLOAT_80575d0c * dVar10));
  dVar8 = (double)FLOAT_80575d0c;
  fVar1 = FLOAT_80575d94 * (float)dVar9;
  *(float *)(param_1 + 0x18) = FLOAT_80575cfc;
  *(float *)(param_1 + 0x14) = fVar1;
  dVar8 = FUN_80262704((double)(float)(dVar8 * dVar10));
  bVar7 = FLOAT_80575cfc < *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x1c) = FLOAT_80575d94 * (float)dVar8;
  if ((((bVar7) &&
       (pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2), FLOAT_80575cfc < *pfVar4)) ||
      ((*(float *)(param_1 + 0x14) <= FLOAT_80575cfc &&
       (pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2), *pfVar4 <= FLOAT_80575cfc)))) &&
     (((FLOAT_80575cfc < *(float *)(param_1 + 0x1c) &&
       (iVar5 = (**(code **)(*param_2 + 0x28))(param_2), FLOAT_80575cfc < *(float *)(iVar5 + 8))) ||
      ((*(float *)(param_1 + 0x1c) <= FLOAT_80575cfc &&
       (iVar5 = (**(code **)(*param_2 + 0x28))(param_2), *(float *)(iVar5 + 8) <= FLOAT_80575cfc))))
     )) {
    uVar6 = FUN_80040b64();
    if ((uVar6 & 1) == 0) {
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * FLOAT_80575d44;
    }
    else {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * FLOAT_80575d44;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
