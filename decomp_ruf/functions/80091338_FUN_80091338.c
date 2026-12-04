// ===== 80091338 FUN_80091338 =====

/* WARNING: Removing unreachable block (ram,0x800913ec) */

void FUN_80091338(undefined4 param_1,uint *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar13 = 0;
  iVar12 = 0;
  iVar11 = 0;
  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar14 = 0;
  for (uVar6 = 0; uVar6 < *param_2; uVar6 = uVar6 + 1) {
    iVar5 = param_2[1] + iVar14;
    pcVar3 = (char *)FUN_8017b190(-0x7fb6d800,*(int *)(iVar14 + param_2[1]),uVar6);
    for (uVar4 = 0; uVar4 < *(uint *)(iVar5 + 0x14); uVar4 = uVar4 + 1) {
      for (iVar2 = *(int *)(iVar5 + 0x18); iVar2 != 0; iVar2 = iVar2 + -1) {
        if (pcVar3[1] == '\x03') {
          bVar1 = pcVar3[2];
          if (bVar1 == 3) {
            iVar9 = iVar9 + 1;
          }
          else if (bVar1 < 3) {
            if (bVar1 == 1) {
              iVar11 = iVar11 + 1;
            }
            else if (bVar1 == 0) {
              iVar12 = iVar12 + 1;
            }
            else {
              iVar10 = iVar10 + 1;
            }
          }
          else if (bVar1 < 0x10) {
            if (bVar1 < 5) {
              iVar8 = iVar8 + 1;
            }
            else {
              iVar7 = iVar7 + 1;
            }
          }
        }
        else if (*pcVar3 == '\x02') {
          iVar13 = iVar13 + 1;
        }
        pcVar3 = pcVar3 + 8;
      }
    }
    iVar14 = iVar14 + 0x20;
  }
  *param_3 = iVar13 + 100;
  *param_4 = iVar12 + iVar11 * 3 + iVar10 * 6 + 200;
  *param_5 = iVar9 + iVar8 * 5 + 200;
  *param_6 = iVar7 * 2 + 200;
  return;
}
