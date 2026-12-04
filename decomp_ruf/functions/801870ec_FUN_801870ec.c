// ===== 801870ec FUN_801870ec =====

/* WARNING: Removing unreachable block (ram,0x80187308) */
/* WARNING: Removing unreachable block (ram,0x80187300) */
/* WARNING: Removing unreachable block (ram,0x801872f8) */
/* WARNING: Removing unreachable block (ram,0x8018710c) */
/* WARNING: Removing unreachable block (ram,0x80187104) */
/* WARNING: Removing unreachable block (ram,0x801870fc) */

void FUN_801870ec(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_58;
  float local_54;
  float local_50;
  
  if (param_1[0x2ae] < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    dVar9 = (double)FLOAT_805751f4;
    dVar11 = (double)FLOAT_805751fc;
    dVar10 = (double)FLOAT_805751f8;
    puVar7 = DAT_8046ad74;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar5 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((((piVar5[0x27] < 0) && (-1 < piVar5[0x52])) &&
          (iVar2 = (**(code **)(*piVar5 + 0x140))(piVar5), iVar2 == 0)) && (piVar5[0x6c] == 0)) {
        pfVar3 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_58 = (float)param_1[0x2b1];
        local_54 = (float)param_1[0x2b2];
        local_50 = (float)param_1[0x2b3];
        FUN_802343a4(&local_58,pfVar3,&local_58);
        local_54 = (float)dVar9;
        dVar8 = FUN_80234428(&local_58);
        if ((dVar8 <= dVar10) && (dVar11 <= dVar8)) {
          bVar1 = false;
          if ((dVar9 == (double)local_58) &&
             ((dVar9 == (double)local_54 && (dVar9 == (double)local_50)))) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_58,&local_58);
          }
          FUN_802343c8((double)FLOAT_805751d0,&local_58,&local_58);
          piVar5[0x24] = (int)local_58;
          piVar5[0x25] = (int)local_54;
          piVar5[0x26] = (int)local_50;
        }
      }
    }
    iVar4 = param_1[0x2ae];
    iVar2 = iVar4 / 0x1e + (iVar4 >> 0x1f);
    if (iVar4 == (iVar2 - (iVar2 >> 0x1f)) * 0x1e) {
      bVar1 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_80575200,(double)FLOAT_80575204,
                     (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x80808a,0
                     ,param_1);
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}
