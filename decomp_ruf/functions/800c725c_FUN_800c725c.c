// ===== 800c725c FUN_800c725c =====

void FUN_800c725c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_805711ec != 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x5c0);
  iVar2 = *(int *)(param_1 + 0xa08) * 0x58;
  if (((&DAT_80468e0e)[iVar2] == '\0') ||
     ((*(int *)(param_1 + 0x110) == 0 &&
      (uVar3 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
      uVar3 < (byte)(&DAT_80468e0c)[iVar2])))) goto LAB_800c73d0;
  if ((&DAT_80468df1)[iVar2] != '\x01') {
    if ((byte)(&DAT_80468e06)[iVar2] == 0x21) {
      *(undefined4 *)(param_1 + 0xa08) = 0x21;
      *(undefined4 *)(param_1 + 0xa0c) = 0x21;
      *(undefined4 *)(param_1 + 0xa10) = 0x21;
      *(undefined4 *)(param_1 + 0xa14) = 0;
      return;
    }
    *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 1;
    goto LAB_800c73d0;
  }
  bVar1 = (&DAT_8049f7cf)[(iVar5 + -0x1f8) * 0x14];
  if (bVar1 == 3) {
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e09)[iVar2];
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
    }
    else {
      if (bVar1 == 0) goto LAB_800c734c;
      *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e08)[iVar2];
    }
  }
  else if (bVar1 < 5) {
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e0a)[iVar2];
  }
  else {
LAB_800c734c:
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
  }
  if (*(int *)(param_1 + 0xa10) == 0x21) {
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0xa0c) = 0x21;
  *(undefined4 *)(param_1 + 0xa14) = 1;
LAB_800c73d0:
  if ((*(int *)(param_1 + 0xa14) == 0) &&
     (iVar4 = *(int *)(param_1 + 0xa08),
     uVar3 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
     (byte)(&DAT_80468e04)[iVar4 * 0x58] <= uVar3)) {
    iVar4 = FUN_800c6e50();
    if ((iVar4 == 0) || (iVar4 = FUN_800c3508(), iVar4 == 0)) {
      iVar5 = FUN_800c6cb4();
      if (iVar5 != 0) {
        *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
      }
    }
    else {
      bVar1 = (&DAT_8049f7cf)[(iVar5 + -0x1f8) * 0x14];
      if (bVar1 == 3) {
        *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e09)[iVar2];
      }
      else {
        if (bVar1 < 3) {
          if (bVar1 == 1) {
            *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
            return;
          }
          if (bVar1 != 0) {
            *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e08)[iVar2];
            return;
          }
        }
        else if (bVar1 < 5) {
          *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e0a)[iVar2];
          return;
        }
        *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
      }
    }
  }
  return;
}
