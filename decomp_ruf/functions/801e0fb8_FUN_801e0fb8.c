// ===== 801e0fb8 FUN_801e0fb8 =====

void FUN_801e0fb8(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 local_28;
  
  dVar7 = (double)FUN_801dc57c(5);
  if (DAT_8049908c == 0) {
    uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar4 < 1) {
      uVar4 = 0;
    }
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    if ((int)uVar4 < 1) {
      uVar4 = 100;
    }
    local_28 = (double)CONCAT44(0x43300000,uVar4 & 0xffff);
    uVar4 = (uint)DAT_8049908a -
            (int)((float)(dVar7 / (double)FLOAT_80576298) * (float)(local_28 - DOUBLE_805762c0));
    if ((int)uVar4 < 1) {
      uVar4 = 1;
    }
    DAT_8049908a = (ushort)uVar4;
    if (0xfffe < (uVar4 & 0xffff)) {
      DAT_8049908a = 0xffff;
    }
  }
  else {
    uVar4 = (uint)DAT_8049908c - (int)(FLOAT_805762b4 * (float)(dVar7 / (double)FLOAT_80576298));
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    DAT_8049908c = (ushort)uVar4;
    if (9999 < (uVar4 & 0xffff)) {
      DAT_8049908c = 10000;
    }
  }
  FUN_801dfd48(*(int *)(param_2 + 0x2c));
  uVar8 = FUN_801e00fc(*(int *)(param_2 + 0x2c));
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar5 != 0) {
    if ((*(int **)(iVar5 + 0x114) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar5 + 0x114)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar5 + 0x114));
    }
    *(undefined4 *)(iVar5 + 0x114) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar5 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar5 + 0x11c) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar5 + 0x118) = 0xb3;
    *(float *)(iVar5 + 0x11c) = fVar1;
    *(float *)(iVar5 + 0x120) = fVar3;
    *(undefined4 *)(iVar5 + 0x128) = 0;
    *(float *)(iVar5 + 0x124) = fVar2;
    puVar6 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x2c) + 0x28))();
    fVar1 = FLOAT_80570998;
    *(undefined4 *)(iVar5 + 8) = *puVar6;
    fVar2 = FLOAT_805762b8;
    *(undefined4 *)(iVar5 + 0xc) = puVar6[1];
    *(undefined4 *)(iVar5 + 0x10) = puVar6[2];
    *(int *)(iVar5 + 0x180) = *(int *)(param_2 + 0x2c) + 0x1ec;
    *(float *)(iVar5 + 0x18c) = fVar1;
    *(float *)(iVar5 + 400) = fVar2;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    FUN_801dc5ac(iVar5,(int *)0x0);
  }
  return;
}
