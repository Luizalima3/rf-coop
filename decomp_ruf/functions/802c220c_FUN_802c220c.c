// ===== 802c220c FUN_802c220c =====

void FUN_802c220c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_80255a08();
  if (DAT_80547478 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = DAT_80547478 + iVar4;
      if (*(char *)(iVar2 + 0x2e1c) != '\0') {
        iVar1 = *(int *)(iVar2 + 0x2e28);
        if (iVar1 == 0x17) {
LAB_802c2278:
          puVar5 = (undefined4 *)(DAT_80547478 + 0x1433c);
        }
        else {
          if (iVar1 < 0x17) {
            if (iVar1 == 4) goto LAB_802c2278;
          }
          else if (iVar1 == 0x19) goto LAB_802c2278;
          puVar5 = (undefined4 *)(DAT_80547478 + 0x14334);
        }
        FUN_802dde6c();
        FUN_802dddd4();
        *(undefined1 *)(iVar2 + 0x2e1c) = 0;
        if (*(int *)(iVar2 + 0x2e24) == 0) {
          *puVar5 = *(undefined4 *)(iVar2 + 0x2e20);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e24) + 0x2e20) = *(undefined4 *)(iVar2 + 0x2e20);
        }
        if (*(int *)(iVar2 + 0x2e20) == 0) {
          puVar5[1] = *(undefined4 *)(iVar2 + 0x2e24);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e20) + 0x2e24) = *(undefined4 *)(iVar2 + 0x2e24);
        }
        *(undefined4 *)(iVar2 + 0x2e20) = 0;
        *(undefined4 *)(iVar2 + 0x2e24) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x2e2c;
    } while (iVar3 < 4);
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = DAT_80547478 + 0x10000 + iVar4;
      if (*(char *)(iVar2 + -0x1934) != '\0') {
        iVar1 = *(int *)(iVar2 + -0x1928);
        if (iVar1 == 0x17) {
LAB_802c2350:
          puVar5 = (undefined4 *)(DAT_80547478 + 0x1433c);
        }
        else {
          if (iVar1 < 0x17) {
            if (iVar1 == 4) goto LAB_802c2350;
          }
          else if (iVar1 == 0x19) goto LAB_802c2350;
          puVar5 = (undefined4 *)(DAT_80547478 + 0x14334);
        }
        FUN_802dde6c();
        FUN_802dddd4();
        *(undefined1 *)(iVar2 + -0x1934) = 0;
        if (*(int *)(iVar2 + -0x192c) == 0) {
          *puVar5 = *(undefined4 *)(iVar2 + -0x1930);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + -0x192c) + 0x2e20) = *(undefined4 *)(iVar2 + -0x1930);
        }
        if (*(int *)(iVar2 + -0x1930) == 0) {
          puVar5[1] = *(undefined4 *)(iVar2 + -0x192c);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + -0x1930) + 0x2e24) = *(undefined4 *)(iVar2 + -0x192c);
        }
        *(undefined4 *)(iVar2 + -0x1930) = 0;
        *(undefined4 *)(iVar2 + -0x192c) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x2e2c;
    } while (iVar3 < 3);
  }
  FUN_80255a54();
  return;
}
