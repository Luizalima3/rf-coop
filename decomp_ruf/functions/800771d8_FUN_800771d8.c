// ===== 800771d8 FUN_800771d8 =====

void FUN_800771d8(int param_1)

{
  int iVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (DAT_804865b8 == (int *)0x0) {
    iVar1 = DAT_805710e0 * 0x6d0;
    local_18 = *(undefined4 *)(&DAT_803d1a08 + iVar1);
    local_10 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
    local_14 = *(float *)(&DAT_803d1a0c + iVar1) + FLOAT_80572788;
    DAT_804865c8 = DAT_804890c8;
    DAT_804865cc = DAT_804890cc;
    DAT_804865d0 = DAT_804890d0;
    if (param_1 == 1) {
      DAT_804865b8 = FUN_800d7768(0x90,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
      DAT_804865d4 = 1;
      DAT_804865c0 = 1;
    }
    else if (param_1 == 2) {
      DAT_804865b8 = FUN_800d7768(0x91,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
      DAT_804865d4 = 2;
      DAT_804865c0 = 1;
    }
    if ((DAT_80492c58 & 0x100) == 0) {
      if (((((DAT_80492c58 & 0x80) != 0) && (DAT_80571148 == 0)) && (DAT_80492b98 == '\0')) &&
         (DAT_804865bc == (int *)0x0)) {
        DAT_804865bc = FUN_800d7768(0xc2,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80077690(0);
      }
    }
    else if (((DAT_80571148 == 0) && ((DAT_80492b98 == '\x01' || (DAT_80492b98 == '\x02')))) &&
            (DAT_804865bc == (int *)0x0)) {
      DAT_804865bc = FUN_800d7768(0xc3,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}
