// ===== 802ba3c4 FUN_802ba3c4 =====

void FUN_802ba3c4(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  fVar2 = FLOAT_80577390;
  pcVar7 = FUN_802ba1a0;
  puVar6 = (undefined4 *)(param_1 + 0x60);
  if (DAT_80571ba0 != 0) {
    pcVar7 = FUN_802ba078;
  }
  if ((*(char *)(param_2 + 0x28) == '\x01') && ((byte)(*(char *)(param_2 + 0x36) - 3U) < 3)) {
    if (*(char *)(param_1 + 0x51e) != '\0') {
      *(undefined1 *)(param_1 + 0x51e) = 0;
      fVar4 = FLOAT_805773a4;
      fVar3 = FLOAT_805773a0;
      uVar1 = DAT_80571bac;
      *puVar6 = DAT_80571ba8;
      *(undefined4 *)(param_1 + 100) = uVar1;
      *(float *)(param_1 + 0x70) = fVar2;
      *(float *)(param_1 + 0x68) = fVar2;
      *(float *)(param_1 + 0x6c) = fVar3;
      *(float *)(param_1 + 0x74) = fVar4;
      *(float *)(param_1 + 0x78) = fVar2;
    }
    (*pcVar7)(puVar6,(int)*(char *)(param_2 + 0x30),(int)*(char *)(param_2 + 0x31),DAT_80570ecc,
              DAT_80570ed0);
  }
  else if ((*(char *)(param_2 + 0x28) == '\x02') && ((byte)(*(char *)(param_2 + 0x36) - 6U) < 3)) {
    if (*(char *)(param_1 + 0x51e) != '\0') {
      *(undefined1 *)(param_1 + 0x51e) = 0;
      uVar1 = DAT_80571bac;
      *(undefined4 *)(param_1 + 0x6c) = DAT_80571ba8;
      *(undefined4 *)(param_1 + 0x70) = uVar1;
      uVar1 = DAT_80571bac;
      *(undefined4 *)(param_1 + 0x74) = DAT_80571ba8;
      *(undefined4 *)(param_1 + 0x78) = uVar1;
      *(float *)(param_1 + 0x80) = fVar2;
      *(float *)(param_1 + 0x7c) = fVar2;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *puVar6 = 0;
      *(undefined2 *)(param_1 + 0x4d4) = 0;
      *(undefined2 *)(param_1 + 0x4d6) = *(undefined2 *)(param_1 + 0x4d0);
    }
    (*pcVar7)(param_1 + 0x6c,(int)*(short *)(param_2 + 0x2c),(int)*(short *)(param_2 + 0x2e),
              DAT_80570ed4,DAT_80570ed8);
    (*pcVar7)(param_1 + 0x74,(int)*(short *)(param_2 + 0x30),(int)*(short *)(param_2 + 0x32),
              DAT_80570ed4,DAT_80570ed8);
    uVar5 = (uint)*(byte *)(param_2 + 0x34);
    if (DAT_80570edc < (int)uVar5) {
      if ((int)uVar5 < DAT_80570ee0) {
        *(float *)(param_1 + 0x7c) =
             (float)((double)(CONCAT44(0x43300000,uVar5 - DAT_80570edc) ^ 0x80000000) -
                    DOUBLE_805773b8) /
             (float)((double)(CONCAT44(0x43300000,DAT_80570ee0 - DAT_80570edc) ^ 0x80000000) -
                    DOUBLE_805773b8);
      }
      else {
        *(float *)(param_1 + 0x7c) = FLOAT_805773a4;
      }
    }
    else {
      *(float *)(param_1 + 0x7c) = FLOAT_80577390;
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x35);
    if (DAT_80570edc < (int)uVar5) {
      if ((int)uVar5 < DAT_80570ee0) {
        *(float *)(param_1 + 0x80) =
             (float)((double)(CONCAT44(0x43300000,uVar5 - DAT_80570edc) ^ 0x80000000) -
                    DOUBLE_805773b8) /
             (float)((double)(CONCAT44(0x43300000,DAT_80570ee0 - DAT_80570edc) ^ 0x80000000) -
                    DOUBLE_805773b8);
      }
      else {
        *(float *)(param_1 + 0x80) = FLOAT_805773a4;
      }
    }
    else {
      *(float *)(param_1 + 0x80) = FLOAT_80577390;
    }
  }
  return;
}
