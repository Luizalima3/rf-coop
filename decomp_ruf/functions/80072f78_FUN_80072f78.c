// ===== 80072f78 FUN_80072f78 =====

void FUN_80072f78(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  do {
    puVar2 = &DAT_804866e4;
    bVar1 = false;
    iVar3 = 0xb;
    do {
      if (puVar2[6] == 1) {
        bVar1 = true;
        break;
      }
      if (puVar2[0x13] == 1) {
        bVar1 = true;
        break;
      }
      if (puVar2[0x20] == 1) {
        bVar1 = true;
        break;
      }
      puVar2 = puVar2 + 0x27;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (!bVar1) {
      return;
    }
    FUN_800731ec();
  } while( true );
}
