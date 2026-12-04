// ===== 802fe368 FUN_802fe368 =====

/* WARNING: Removing unreachable block (ram,0x802fe5e0) */
/* WARNING: Removing unreachable block (ram,0x802fe5d8) */
/* WARNING: Removing unreachable block (ram,0x802fe5d0) */
/* WARNING: Removing unreachable block (ram,0x802fe388) */
/* WARNING: Removing unreachable block (ram,0x802fe380) */
/* WARNING: Removing unreachable block (ram,0x802fe378) */

void FUN_802fe368(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar4 = 0;
  piVar3 = param_1;
  do {
    if (iVar4 < 0x10) {
      iVar5 = piVar3[0x47];
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 != 0) {
      FUN_802ff44c(iVar5,0x7f);
      FUN_802ffb34(iVar5);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 0x10);
  iVar4 = 0;
  dVar7 = (double)FLOAT_805776c0;
  dVar8 = (double)FLOAT_805776b0;
  dVar6 = DOUBLE_805776b8;
  while( true ) {
    if ((param_1[0x3e] == 0) &&
       ((double)((float)param_1[0x3f] *
                (float)((double)((float)param_1[0x3c] *
                                (float)((double)CONCAT44(0x43300000,
                                                         (uint)*(byte *)((int)param_1 + 0x106) *
                                                         (uint)*(ushort *)(param_1 + 0x42) ^
                                                         0x80000000) - dVar6)) / dVar7)) < dVar8)) {
      param_1[0x3f] = (int)FLOAT_805776b4;
      return;
    }
    if (0x2ff < iVar4) {
      return;
    }
    if (param_1[0x3e] == 0) {
      param_1[0x3f] =
           (int)((float)param_1[0x3f] -
                (float)(dVar8 / (double)(float)((double)((float)param_1[0x3c] *
                                                        (float)((double)CONCAT44(0x43300000,
                                                                                 (uint)*(byte *)((
                                                  int)param_1 + 0x106) *
                                                  (uint)*(ushort *)(param_1 + 0x42) ^ 0x80000000) -
                                                  dVar6)) / dVar7)));
    }
    else {
      param_1[0x3e] = param_1[0x3e] + -1;
    }
    iVar5 = FUN_802fde84();
    if (iVar5 != 0) break;
    iVar4 = iVar4 + 1;
    param_1[0x5f] = param_1[0x5f] + 1;
  }
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1 + 0x37;
    }
    puVar1 = FUN_80306860();
    FUN_80306c94((int)puVar1,piVar3);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1 + 0x34;
    }
    piVar2 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar2,piVar3);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  iVar4 = 0;
  piVar3 = param_1;
  do {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (iVar4 < 0x10) {
      iVar5 = piVar3[0x47];
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      FUN_802ff138(iVar5);
      (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar3[0x47]);
      piVar3[0x47] = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
