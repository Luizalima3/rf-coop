// ===== 80275f6c FUN_80275f6c =====

void FUN_80275f6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = *(int *)(iVar5 + 4);
  if ((int)uVar10 != 0) {
    iVar1 = (int)uVar10 * 0xc;
    iVar8 = *(int *)(iVar5 + 0x10);
    iVar4 = *(int *)(iVar7 + iVar1 + 4);
    pcVar9 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar1) & 0xffffff));
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else {
      iVar4 = iVar4 * 0xc;
      iVar1 = *(int *)(iVar7 + iVar4 + 4);
      pcVar3 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar4) & 0xffffff));
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar1 = iVar1 * 0xc;
        pcVar6 = (char *)(iVar8 + (*(uint *)(iVar7 + iVar1) & 0xffffff));
        iVar5 = FUN_80275f6c(iVar5,*(undefined4 *)(iVar7 + iVar1 + 4),param_3,param_4);
        if (iVar5 != param_4) {
          iVar7 = iVar5 + 1;
          *(undefined1 *)(param_3 + iVar5) = 0x2f;
          pcVar2 = (char *)(param_3 + iVar7);
          iVar5 = param_4 - iVar7;
          for (; (iVar5 != 0 && (*pcVar6 != '\0')); pcVar6 = pcVar6 + 1) {
            iVar5 = iVar5 + -1;
            *pcVar2 = *pcVar6;
            pcVar2 = pcVar2 + 1;
          }
          iVar5 = iVar7 + ((param_4 - iVar7) - iVar5);
        }
      }
      if (iVar5 != param_4) {
        iVar7 = iVar5 + 1;
        *(undefined1 *)(param_3 + iVar5) = 0x2f;
        pcVar6 = (char *)(param_3 + iVar7);
        iVar5 = param_4 - iVar7;
        for (; (iVar5 != 0 && (*pcVar3 != '\0')); pcVar3 = pcVar3 + 1) {
          iVar5 = iVar5 + -1;
          *pcVar6 = *pcVar3;
          pcVar6 = pcVar6 + 1;
        }
        iVar5 = iVar7 + ((param_4 - iVar7) - iVar5);
      }
    }
    if (iVar5 != param_4) {
      iVar7 = param_4 - (iVar5 + 1);
      *(undefined1 *)(param_3 + iVar5) = 0x2f;
      pcVar3 = (char *)(param_3 + iVar5 + 1);
      for (; (iVar7 != 0 && (*pcVar9 != '\0')); pcVar9 = pcVar9 + 1) {
        iVar7 = iVar7 + -1;
        *pcVar3 = *pcVar9;
        pcVar3 = pcVar3 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}
