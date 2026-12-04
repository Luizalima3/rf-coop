// ===== 801e7cb8 FUN_801e7cb8 =====

void FUN_801e7cb8(int param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  
  uVar5 = countLeadingZeros(DAT_80571188 & 1);
  *(uint *)(param_1 + 0xa2c) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 2);
  *(uint *)(param_1 + 0xa30) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 4);
  *(uint *)(param_1 + 0xa34) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 0x10);
  *(uint *)(param_1 + 0xa3c) = uVar5 >> 5;
  DAT_80571188 = DAT_80571188 | 0x17;
  DAT_8057118c = DAT_8057118c & 0xfffbffff;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  piVar2 = DAT_80571140;
  if (DAT_80571140 != (int *)0x0) {
    if ((DAT_804863d8 != 0) && (*(int **)(DAT_804863d8 + 0xe0) == DAT_80571140)) {
      FUN_800c4f20(DAT_804863d8);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      fVar6 = pfVar4[1];
      fVar3 = pfVar4[2];
      fVar1 = *pfVar4 + FLOAT_8057633c;
      piVar2[0x21] = (int)fVar1;
      piVar2[0x22] = (int)fVar6;
      piVar2[0x23] = (int)fVar3;
      piVar2[1] = (int)fVar1;
      piVar2[2] = (int)fVar6;
      piVar2[3] = (int)fVar3;
    }
    *(int *)(param_1 + 0xa50) = piVar2[0x27] >> 0x1f;
    (**(code **)(*piVar2 + 0x68))(piVar2,0);
  }
  return;
}
