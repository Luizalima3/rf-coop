// ===== 802c1c04 FUN_802c1c04 =====

void FUN_802c1c04(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_28 [10];
  
  FUN_80255a0c();
  local_28[0] = 0;
  do {
    do {
      while (FUN_8022cb74((int *)(DAT_80547478 + 0x14680),local_28,1), local_28[0] != 1) {
        if (local_28[0] == 8) {
          FUN_80255a58();
          return;
        }
      }
      FUN_802ddbc0();
      FUN_802dc1e8();
      FUN_802db4b4();
    } while (DAT_80547478 == 0);
    iVar2 = *(int *)(DAT_80547478 + 0x14334);
    while (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0x2e20);
      if (((*(char *)(iVar2 + 0x2e1c) != '\0') && (iVar1 = FUN_802ddfa4(iVar2), iVar1 == 0)) &&
         (*(int *)(iVar2 + 0x418) == 0)) {
        iVar1 = *(int *)(iVar2 + 0x2e28);
        if (iVar1 == 0x17) {
LAB_802c1cc0:
          puVar3 = (undefined4 *)(DAT_80547478 + 0x1433c);
        }
        else {
          if (iVar1 < 0x17) {
            if (iVar1 == 4) goto LAB_802c1cc0;
          }
          else if (iVar1 == 0x19) goto LAB_802c1cc0;
          puVar3 = (undefined4 *)(DAT_80547478 + 0x14334);
        }
        FUN_802dde6c();
        FUN_802dddd4();
        *(undefined1 *)(iVar2 + 0x2e1c) = 0;
        if (*(int *)(iVar2 + 0x2e24) == 0) {
          *puVar3 = *(undefined4 *)(iVar2 + 0x2e20);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e24) + 0x2e20) = *(undefined4 *)(iVar2 + 0x2e20);
        }
        if (*(int *)(iVar2 + 0x2e20) == 0) {
          puVar3[1] = *(undefined4 *)(iVar2 + 0x2e24);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e20) + 0x2e24) = *(undefined4 *)(iVar2 + 0x2e24);
        }
        *(undefined4 *)(iVar2 + 0x2e20) = 0;
        *(undefined4 *)(iVar2 + 0x2e24) = 0;
      }
      iVar2 = iVar4;
    }
    iVar2 = *(int *)(DAT_80547478 + 0x1433c);
    while (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0x2e20);
      if (((*(char *)(iVar2 + 0x2e1c) != '\0') && (iVar1 = FUN_802ddfa4(iVar2), iVar1 == 0)) &&
         (*(int *)(iVar2 + 0x418) == 0)) {
        iVar1 = *(int *)(iVar2 + 0x2e28);
        if (iVar1 == 0x17) {
LAB_802c1dac:
          puVar3 = (undefined4 *)(DAT_80547478 + 0x1433c);
        }
        else {
          if (iVar1 < 0x17) {
            if (iVar1 == 4) goto LAB_802c1dac;
          }
          else if (iVar1 == 0x19) goto LAB_802c1dac;
          puVar3 = (undefined4 *)(DAT_80547478 + 0x14334);
        }
        FUN_802dde6c();
        FUN_802dddd4();
        *(undefined1 *)(iVar2 + 0x2e1c) = 0;
        if (*(int *)(iVar2 + 0x2e24) == 0) {
          *puVar3 = *(undefined4 *)(iVar2 + 0x2e20);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e24) + 0x2e20) = *(undefined4 *)(iVar2 + 0x2e20);
        }
        if (*(int *)(iVar2 + 0x2e20) == 0) {
          puVar3[1] = *(undefined4 *)(iVar2 + 0x2e24);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0x2e20) + 0x2e24) = *(undefined4 *)(iVar2 + 0x2e24);
        }
        *(undefined4 *)(iVar2 + 0x2e20) = 0;
        *(undefined4 *)(iVar2 + 0x2e24) = 0;
      }
      iVar2 = iVar4;
    }
  } while( true );
}
