// ===== 800be544 FUN_800be544 =====

void FUN_800be544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 *puVar10;
  char cVar11;
  double dVar12;
  short asStack_98 [64];
  undefined8 local_18;
  
  if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
    iVar7 = 0x2e8;
  }
  else {
    iVar7 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
  }
  if (iVar7 == 0x2e8) {
    iVar7 = 0x2e8;
    if (*(int *)(param_9 + 0x1f30) != 0x2e8) {
      iVar7 = *(int *)(param_9 + 0x1f30);
    }
  }
  else if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
    iVar7 = 0x2e8;
  }
  else {
    iVar7 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
  }
  if (iVar7 != 0x2e8) {
    dVar12 = DOUBLE_80572e58 * (double)*(float *)(param_9 + 0x1db4);
    *(undefined1 *)(param_9 + 0x1e04) = 0x58;
    *(undefined1 *)(param_9 + 0x1e05) = 0x28;
    iVar9 = (int)dVar12;
    local_18 = (double)(longlong)iVar9;
    *(undefined1 *)(param_9 + 0x1e06) = 0xc;
    *(undefined1 *)(param_9 + 0x1e08) = 0x58;
    *(undefined1 *)(param_9 + 0x1e09) = 0x28;
    uVar8 = (undefined1)iVar9;
    *(undefined1 *)(param_9 + 0x1e07) = uVar8;
    *(undefined1 *)(param_9 + 0x1e0a) = 0xc;
    *(undefined1 *)(param_9 + 0x1e0b) = uVar8;
    *(undefined1 *)(param_9 + 0x1e0c) = 0x58;
    *(undefined1 *)(param_9 + 0x1e0d) = 0x28;
    *(undefined1 *)(param_9 + 0x1e0e) = 0xc;
    *(undefined1 *)(param_9 + 0x1e0f) = uVar8;
    *(undefined1 *)(param_9 + 0x1e10) = 0x58;
    *(undefined1 *)(param_9 + 0x1e11) = 0x28;
    *(undefined1 *)(param_9 + 0x1e12) = 0xc;
    *(undefined1 *)(param_9 + 0x1e13) = uVar8;
    if (*(int *)(param_9 + 0x10) == 0) {
      FUN_8005250c(param_9 + 0x1db8);
      fVar6 = FLOAT_80572db8;
      *(undefined4 *)(param_9 + 0x1de0) = 1;
      if (fVar6 <= *(float *)(param_9 + 0x1db4)) {
        iVar9 = FUN_800cd694(iVar7);
        dVar12 = (double)FUN_8025e7c0((int)asStack_98,iVar9);
        puVar10 = (undefined4 *)FUN_80052c30();
        dVar12 = FUN_80079bf8(dVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar10
                              ,asStack_98);
        iVar9 = FUN_802558e4(dVar12);
        local_18 = (double)CONCAT44(0x43300000,iVar9);
        FUN_80052a08(-(double)(FLOAT_80572e60 * (float)(local_18 - DOUBLE_80572d88) * FLOAT_80572e14
                              - FLOAT_80572d2c),
                     (double)(FLOAT_80572e64 + *(float *)(param_9 + 0x1e34)),(double)FLOAT_80572dc0,
                     (double)FLOAT_80572e68,(int)asStack_98,0);
        if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
          iVar9 = 0x2e8;
        }
        else {
          iVar9 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
        }
        if ((iVar9 != 0x2e8) &&
           (cVar11 = FUN_800cd704(iVar7), fVar2 = FLOAT_80572ce4, fVar6 = FLOAT_80572ca4,
           cVar11 != '\x01')) {
          bVar1 = *(byte *)(*(int *)(DAT_804863d8 + 0xa48) + 0x79);
          if (bVar1 < 10) {
            fVar6 = FLOAT_80572ca4 +
                    *(float *)(param_9 + 0x1e3c) * *(float *)(param_9 + 8) +
                    *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            fVar3 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            *(float *)(param_9 + 0x1e5c) = FLOAT_80572d30 * *(float *)(param_9 + 8);
            *(float *)(param_9 + 0x1e58) = fVar2;
            *(float *)(param_9 + 0x1e4c) = fVar6;
            *(float *)(param_9 + 0x1e50) = fVar3;
            FUN_800bac2c(param_9,param_9 + 0x1e48,bVar1 % 10);
            FUN_8005250c(param_9 + 0x1e48);
            *(undefined4 *)(param_9 + 0x1e70) = 1;
          }
          else {
            fVar2 = *(float *)(param_9 + 8);
            fVar5 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            fVar3 = FLOAT_80572d30 * fVar2;
            fVar4 = FLOAT_80572d30 * fVar2;
            *(float *)(param_9 + 0x1e58) = FLOAT_80572ce4;
            *(float *)(param_9 + 0x1e5c) = fVar3;
            *(float *)(param_9 + 0x1e50) = fVar5;
            *(float *)(param_9 + 0x1e4c) =
                 fVar6 + fVar4 + *(float *)(param_9 + 0x1e3c) * fVar2 +
                                 *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            FUN_800bac2c(param_9,param_9 + 0x1e48,bVar1 % 10);
            FUN_8005250c(param_9 + 0x1e48);
            fVar4 = FLOAT_80572ce4;
            fVar6 = FLOAT_80572d30 * *(float *)(param_9 + 8);
            fVar2 = FLOAT_80572ca4 +
                    *(float *)(param_9 + 0x1e3c) * *(float *)(param_9 + 8) +
                    *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            fVar3 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            *(undefined4 *)(param_9 + 0x1e70) = 1;
            *(float *)(param_9 + 0x1ed0) = fVar6;
            *(float *)(param_9 + 0x1ecc) = fVar4;
            *(float *)(param_9 + 0x1ec0) = fVar2;
            *(float *)(param_9 + 0x1ec4) = fVar3;
            FUN_800bac2c(param_9,param_9 + 0x1ebc,bVar1 / 10);
            FUN_8005250c(param_9 + 0x1ebc);
            *(undefined4 *)(param_9 + 0x1ee4) = 1;
          }
        }
      }
    }
  }
  return;
}
