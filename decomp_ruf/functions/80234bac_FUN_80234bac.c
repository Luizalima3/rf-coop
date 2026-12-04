// ===== 80234bac FUN_80234bac =====

void FUN_80234bac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  if (iVar1 != 0) {
    iVar1 = iVar1 * 0xc;
    iVar7 = DAT_805715b0 + 4;
    iVar2 = *(int *)(iVar7 + iVar1);
    pcVar8 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar1) & 0xffffff));
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar1 = *(int *)(iVar7 + iVar2);
      pcVar4 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar2) & 0xffffff));
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = iVar1 * 0xc;
        pcVar6 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar1) & 0xffffff));
        iVar1 = FUN_80234bac(*(undefined4 *)(iVar7 + iVar1),iVar5,param_3);
        if (iVar1 != param_3) {
          iVar2 = iVar1 + 1;
          *(undefined1 *)(iVar5 + iVar1) = 0x2f;
          pcVar3 = (char *)(iVar5 + iVar2);
          iVar1 = param_3 - iVar2;
          for (; (iVar1 != 0 && (*pcVar6 != '\0')); pcVar6 = pcVar6 + 1) {
            iVar1 = iVar1 + -1;
            *pcVar3 = *pcVar6;
            pcVar3 = pcVar3 + 1;
          }
          iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
        }
      }
      if (iVar1 != param_3) {
        iVar2 = iVar1 + 1;
        *(undefined1 *)(iVar5 + iVar1) = 0x2f;
        pcVar6 = (char *)(iVar5 + iVar2);
        iVar1 = param_3 - iVar2;
        for (; (iVar1 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
          iVar1 = iVar1 + -1;
          *pcVar6 = *pcVar4;
          pcVar6 = pcVar6 + 1;
        }
        iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
      }
    }
    if (iVar1 != param_3) {
      iVar2 = param_3 - (iVar1 + 1);
      *(undefined1 *)(iVar5 + iVar1) = 0x2f;
      pcVar4 = (char *)(iVar5 + iVar1 + 1);
      for (; (iVar2 != 0 && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
        iVar2 = iVar2 + -1;
        *pcVar4 = *pcVar8;
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}
