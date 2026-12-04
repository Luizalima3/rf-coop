// ===== 802fe104 FUN_802fe104 =====

/* WARNING: Removing unreachable block (ram,0x802fe340) */
/* WARNING: Removing unreachable block (ram,0x802fe338) */
/* WARNING: Removing unreachable block (ram,0x802fe330) */
/* WARNING: Removing unreachable block (ram,0x802fe328) */
/* WARNING: Removing unreachable block (ram,0x802fe320) */
/* WARNING: Removing unreachable block (ram,0x802fe134) */
/* WARNING: Removing unreachable block (ram,0x802fe12c) */
/* WARNING: Removing unreachable block (ram,0x802fe124) */
/* WARNING: Removing unreachable block (ram,0x802fe11c) */
/* WARNING: Removing unreachable block (ram,0x802fe114) */

void FUN_802fe104(int *param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar10 = (double)FLOAT_805776c0;
  dVar11 = (double)FLOAT_805776b4;
  dVar6 = (double)(float)((double)((float)param_1[0x3c] *
                                  (float)((double)CONCAT44(0x43300000,
                                                           (uint)*(byte *)((int)param_1 + 0x106) *
                                                           (uint)*(ushort *)(param_1 + 0x42) ^
                                                           0x80000000) - DOUBLE_805776b8)) / dVar10)
  ;
  if (dVar11 != dVar6) {
    dVar12 = (double)FLOAT_805776b0;
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805776b8);
    dVar7 = (double)(float)param_1[0x3d] / dVar6;
    dVar9 = DOUBLE_805776b8;
    while (dVar7 = (double)(float)dVar7, dVar7 < dVar8) {
      dVar8 = (double)(float)(dVar8 - dVar7);
      iVar1 = FUN_802fde84();
      if (iVar1 != 0) {
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x37;
          }
          puVar2 = FUN_80306860();
          FUN_80306c94((int)puVar2,piVar5);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar5);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        iVar1 = 0;
        piVar5 = param_1;
        do {
          puVar2 = FUN_80306860();
          FUN_8022d56c((int *)(puVar2 + 0x354));
          if (iVar1 < 0x10) {
            iVar4 = piVar5[0x47];
          }
          else {
            iVar4 = 0;
          }
          if (iVar4 == 0) {
            puVar2 = FUN_80306860();
            FUN_8022d648((int *)(puVar2 + 0x354));
          }
          else {
            FUN_802ff138(iVar4);
            (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar5[0x47]);
            piVar5[0x47] = 0;
            puVar2 = FUN_80306860();
            FUN_8022d648((int *)(puVar2 + 0x354));
          }
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar1 < 0x10);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
      param_1[0x5f] = param_1[0x5f] + 1;
      dVar6 = (double)(float)((double)((float)param_1[0x3c] *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (uint)*(byte *)((int)param_1 + 0x106)
                                                               * (uint)*(ushort *)(param_1 + 0x42) ^
                                                               0x80000000) - dVar9)) / dVar10);
      if (dVar11 == dVar6) {
        return;
      }
      dVar7 = dVar12 / dVar6;
    }
    param_1[0x3d] = (int)(float)((double)(float)(dVar7 - dVar8) * dVar6);
  }
  return;
}
