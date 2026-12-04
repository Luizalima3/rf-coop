// ===== 80158ec8 FUN_80158ec8 =====

int FUN_80158ec8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (param_2 < *(int *)(param_1 + 0x7a0)) {
    iVar4 = FUN_800a63d4(param_1 + 0x68c);
    iVar3 = -1;
    puVar5 = (undefined4 *)(iVar4 + param_2 * 8);
    uVar7 = 0;
    uVar8 = 0;
    pcVar6 = (char *)*puVar5;
    bVar1 = false;
    iVar4 = (int)*(char *)(puVar5 + 1);
    iVar9 = 0;
    if (0 < iVar4) {
      do {
        if ((pcVar6[1] == param_4) && (pcVar6[2] == param_5)) {
          if (*pcVar6 == param_3) {
            bVar1 = true;
            iVar3 = iVar9;
          }
          else if (iVar3 < 0) {
            iVar3 = iVar9;
          }
          iVar2 = (int)pcVar6[3];
          if (iVar2 == 0x7f) {
            uVar7 = 0;
          }
          else if ((param_6 == 2) && (iVar2 != 0)) {
            uVar7 = 0;
            uVar8 = 1;
            iVar3 = iVar2;
          }
          else {
            uVar7 = 1;
          }
          if (bVar1) break;
        }
        iVar9 = iVar9 + 1;
        pcVar6 = pcVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar3 < 0) {
      iVar3 = -1;
    }
    else {
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = uVar7;
      }
      if (param_8 != (undefined4 *)0x0) {
        *param_8 = uVar8;
      }
      iVar3 = iVar3 + *(int *)(&DAT_80368ec8 + param_2 * 4);
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
