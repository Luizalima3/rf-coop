// ===== 8018c1ec FUN_8018c1ec =====

/* WARNING: Removing unreachable block (ram,0x8018c454) */
/* WARNING: Removing unreachable block (ram,0x8018c1fc) */

undefined4 FUN_8018c1ec(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar8;
  
  DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  FUN_8018cf24(param_1);
  dVar8 = (double)FLOAT_805752d8;
  iVar2 = FUN_8018cb38();
  if (iVar2 == 3) {
    bVar3 = FUN_8018ce28(param_1);
    if (bVar3) {
      return 1;
    }
  }
  else if (iVar2 == 0) {
    FUN_8018d1e8(param_1,0,1,0);
  }
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) * FLOAT_805708a8;
  if (iVar2 == 2) {
    fVar1 = FLOAT_805752f8 * FLOAT_805708ac;
    *(undefined4 *)(param_1 + 0x78) = 1;
    dVar8 = (double)(float)(dVar8 + (double)*(float *)(param_1 + 0x54));
    *(float *)(param_1 + 0x74) = -(fVar1 - *(float *)(param_1 + 0x74));
  }
  else if (iVar2 == 1) {
    fVar1 = FLOAT_805752f8 * FLOAT_805708ac;
    *(undefined4 *)(param_1 + 0x78) = 1;
    dVar8 = (double)(float)(dVar8 - (double)*(float *)(param_1 + 0x54));
    *(float *)(param_1 + 0x74) = fVar1 + *(float *)(param_1 + 0x74);
  }
  fVar1 = *(float *)(param_1 + 0x70);
  if (-FLOAT_805752fc <= fVar1) {
    if (fVar1 <= FLOAT_805752fc) {
      if (ABS(fVar1) <= FLOAT_80575300) {
        *(float *)(param_1 + 0x70) = FLOAT_805752d8;
      }
    }
    else {
      *(float *)(param_1 + 0x70) = FLOAT_805752fc;
    }
  }
  else {
    *(float *)(param_1 + 0x70) = -FLOAT_805752fc;
  }
  dVar7 = (double)*(float *)(param_1 + 0x74);
  if (dVar7 <= (double)FLOAT_805752ec) {
    if (dVar7 <= (double)FLOAT_805752f4) {
      dVar7 = (double)(float)((double)FLOAT_805752f0 + dVar7);
    }
  }
  else {
    dVar7 = (double)(float)(dVar7 - (double)FLOAT_805752f0);
  }
  dVar6 = (double)FLOAT_805752ec;
  *(float *)(param_1 + 0x74) = (float)dVar7;
  dVar4 = (double)(*(float *)(param_1 + 0x6c) + (float)dVar7);
  if (dVar4 <= dVar6) {
    if (dVar4 <= (double)FLOAT_805752f4) {
      dVar4 = (double)(float)((double)FLOAT_805752f0 + dVar4);
    }
  }
  else {
    dVar4 = (double)(float)(dVar4 - (double)FLOAT_805752f0);
  }
  (**(code **)(*DAT_804863d8 + 0x24))(dVar4);
  if (iVar2 != 0) {
    FUN_8018d1e8(param_1,0,1,1);
  }
  uVar5 = FUN_8018ccb0(dVar8,param_1);
  if (*(int *)(param_1 + 0x60) == -1) {
    FUN_8018d1e8(param_1,2,0,0);
    iVar2 = FUN_8018ceb4(param_1);
    FUN_8018d734(param_1,iVar2);
    FUN_8018d1c8(param_1);
  }
  else if (*(int *)(param_1 + 0x5c) ==
           (*(int *)(param_1 + 0x5c) / *(int *)(param_1 + 0x90)) * *(int *)(param_1 + 0x90)) {
    FUN_8018ccec(uVar5,dVar6,dVar7,in_f4,in_f5,in_f6,in_f7,in_f8,param_1);
  }
  FUN_8018cfac(param_1);
  return 1;
}
