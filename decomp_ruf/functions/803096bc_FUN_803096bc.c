// ===== 803096bc FUN_803096bc =====

void FUN_803096bc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  
  iVar1 = FUN_80255a04();
  iVar4 = *(int *)(iVar1 + 0x158) + 1;
  *(int *)(iVar1 + 0x158) = iVar4;
  if ((*(int *)(iVar1 + 0x160) < iVar4) && (*(char *)(iVar1 + 0xe0) != '\0')) {
    *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(iVar1 + 0x15c);
    if (*(int *)(iVar1 + 300) < 0x7fffffff) {
      *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + 1;
    }
    FUN_803095b4(iVar1,0,*(int *)(iVar1 + 0x150) * *(int *)(iVar1 + 0x104));
  }
  iVar4 = *(int *)(iVar1 + 0x154) + 1;
  *(int *)(iVar1 + 0x154) = iVar4;
  if (*(int *)(iVar1 + 0x150) <= iVar4) {
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(int *)(iVar1 + 0x150) = *(int *)(iVar1 + 0x144);
    FUN_803095b4(iVar1,0,*(int *)(iVar1 + 0x144) * *(int *)(iVar1 + 0x104));
  }
  if (*(int *)(iVar1 + 0x154) == *(int *)(iVar1 + 0x150) + -1) {
    if ((*(char *)(iVar1 + 0x127) == '\0') && (*(char *)(iVar1 + 0x128) != '\0')) {
      pcVar6 = (char *)(iVar1 + 0xb74);
      for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 0x828); iVar4 = iVar4 + 1) {
        if (((*pcVar6 != '\0') && (iVar5 = *(int *)(pcVar6 + 4), iVar5 != 0)) &&
           (iVar2 = FUN_8030c3d4(iVar5), iVar2 == 3)) {
          FUN_8022c2b0();
          for (iVar2 = 0; iVar2 < *(int *)(pcVar6 + 0xc); iVar2 = iVar2 + 1) {
            if (iVar2 < 2) {
              if ((byte)pcVar6[iVar2 + 0x10] < 0x10) {
                iVar3 = iVar1 + (uint)(byte)pcVar6[iVar2 + 0x10] * 0x34 + 0x834;
              }
              else {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0;
            }
            local_28 = *(undefined2 *)(iVar3 + 0x32);
            local_26 = 0;
            local_24 = 0;
            FUN_8030c94c(iVar5,iVar2,&local_28);
          }
          FUN_8030cbc4();
          FUN_8022c2d8();
        }
        pcVar6 = pcVar6 + 0x38;
      }
    }
    *(undefined1 *)(iVar1 + 0x128) = 0;
    *(undefined1 *)(iVar1 + 0x127) = 0;
  }
  if (*(int *)(iVar1 + 0x158) == *(int *)(iVar1 + 0x160) + -1) {
    FUN_803098b8();
  }
  FUN_80255a50();
  return;
}
