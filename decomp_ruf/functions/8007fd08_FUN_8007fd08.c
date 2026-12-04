// ===== 8007fd08 FUN_8007fd08 =====

/* WARNING: Removing unreachable block (ram,0x8007ff4c) */
/* WARNING: Removing unreachable block (ram,0x8007ff44) */
/* WARNING: Removing unreachable block (ram,0x8007fd20) */
/* WARNING: Removing unreachable block (ram,0x8007fd18) */

void FUN_8007fd08(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar13 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
  pfVar5 = (float *)uVar13;
  iVar2 = (**(code **)(*piVar1 + 0x70))();
  if (iVar2 == 0) {
    piVar1[0xa8] = -1;
    iVar2 = 0;
    if (piVar1[0xa7] < 1) {
      puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *puVar8;
      local_54 = puVar8[2];
      local_58 = FLOAT_805728b0 * (float)piVar1[0x2d] + (float)puVar8[1];
      iVar2 = (**(code **)(*param_3 + 0x24))
                        ((double)(float)piVar1[0x2c],(double)(FLOAT_805728b0 * (float)piVar1[0x2d]),
                         param_3,pfVar5,&local_5c);
    }
    else {
      puVar8 = (undefined4 *)piVar1[0xa6];
      dVar12 = (double)FLOAT_80572860;
      for (iVar6 = 0; iVar6 < piVar1[0xa7]; iVar6 = iVar6 + 1) {
        dVar9 = (double)(float)piVar1[8];
        if (dVar9 <= (double)(float)piVar1[9]) {
          dVar9 = (double)(float)piVar1[9];
        }
        dVar10 = (double)(float)piVar1[7];
        if (dVar10 <= dVar9) {
          dVar10 = (double)(float)piVar1[8];
          if (dVar10 <= (double)(float)piVar1[9]) {
            dVar10 = (double)(float)piVar1[9];
          }
        }
        local_48 = (float)dVar12;
        dVar11 = (double)(float)((double)(float)puVar8[4] * dVar10);
        local_4c = (float)dVar12;
        local_50 = (float)dVar12;
        (**(code **)(*piVar1 + 0x38))(dVar9,dVar10,piVar1,&local_50,*puVar8,puVar8 + 1);
        iVar4 = (**(code **)(*param_3 + 0x24))(dVar11,dVar11,param_3,pfVar5,&local_50);
        if (iVar4 != 0) {
          piVar1[0xa8] = iVar6;
          iVar2 = 1;
          break;
        }
        puVar8 = puVar8 + 5;
      }
    }
    iVar6 = 0;
    local_60 = FLOAT_80572860;
    local_64 = FLOAT_80572860;
    local_68 = FLOAT_80572860;
    for (uVar7 = 0; uVar7 < (uint)piVar1[0xca]; uVar7 = uVar7 + 1) {
      piVar3 = *(int **)(piVar1[0xc9] + iVar6);
      if ((((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) &&
          (iVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3,&local_68,param_3), iVar4 != 0)) &&
         (iVar2 == 0)) {
        iVar2 = 1;
        *pfVar5 = local_68;
        pfVar5[1] = local_64;
        pfVar5[2] = local_60;
      }
      iVar6 = iVar6 + 4;
    }
  }
  FUN_80255a54();
  return;
}
