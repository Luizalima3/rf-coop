// ===== 80077020 FUN_80077020 =====

void FUN_80077020(void)

{
  int iVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (DAT_804865b8 == (int *)0x0) {
    iVar1 = DAT_805710e0 * 0x6d0;
    local_28 = *(float *)(&DAT_803d1a08 + iVar1);
    local_24 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
    local_20 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
    FUN_80234380(&local_28,(float *)&DAT_804865c8,&local_28);
    if (DAT_804865d4 == 1) {
      DAT_804865b8 = FUN_800d7768(0x90,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else if (DAT_804865d4 == 2) {
      DAT_804865b8 = FUN_800d7768(0x91,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if ((DAT_80492c58 & 0x100) == 0) {
      if (((((DAT_80492c58 & 0x80) != 0) && (DAT_80571148 == 0)) && (DAT_80492b98 == '\0')) &&
         (DAT_804865bc == (int *)0x0)) {
        DAT_804865bc = FUN_800d7768(0xc2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80077690(0);
      }
    }
    else if (((DAT_80571148 == 0) && ((DAT_80492b98 == '\x01' || (DAT_80492b98 == '\x02')))) &&
            (DAT_804865bc == (int *)0x0)) {
      DAT_804865bc = FUN_800d7768(0xc3,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}
