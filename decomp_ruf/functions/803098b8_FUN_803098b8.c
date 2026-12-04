// ===== 803098b8 FUN_803098b8 =====

void FUN_803098b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (*(char *)(iVar1 + 0xe0) == '\0') {
    FUN_80309a14();
  }
  else {
    iVar6 = iVar3 + 1;
    if (*(int *)(iVar1 + 0x150) <= iVar6) {
      iVar6 = iVar6 - *(int *)(iVar1 + 0x150);
    }
    FUN_8022c2b0();
    FUN_803095b4(iVar1,iVar6 * *(int *)(iVar1 + 0x104),
                 *(int *)(iVar1 + 0x10c) + iVar3 * *(int *)(iVar1 + 0x104));
    if (*(int *)(iVar1 + 0xdc) == 3) {
      pcVar7 = (char *)(iVar1 + 0xb74);
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x828); iVar6 = iVar6 + 1) {
        if (((*pcVar7 != '\0') && (iVar5 = *(int *)(pcVar7 + 4), iVar5 != 0)) &&
           (iVar2 = FUN_8030c3d4(iVar5), iVar2 == 3)) {
          FUN_8030cbc4();
          for (iVar2 = 0; iVar2 < *(int *)(pcVar7 + 0xc); iVar2 = iVar2 + 1) {
            if (iVar2 < 2) {
              if ((byte)pcVar7[iVar2 + 0x10] < 0x10) {
                iVar4 = iVar1 + (uint)(byte)pcVar7[iVar2 + 0x10] * 0x34 + 0x834;
              }
              else {
                iVar4 = 0;
              }
            }
            else {
              iVar4 = 0;
            }
            FUN_8030c94c(iVar5,iVar2,(undefined2 *)(iVar4 + 0x2c));
          }
        }
        pcVar7 = pcVar7 + 0x38;
      }
      if (iVar3 == *(int *)(iVar1 + 0x150) + -1) {
        *(undefined1 *)(iVar1 + 0x127) = 1;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
