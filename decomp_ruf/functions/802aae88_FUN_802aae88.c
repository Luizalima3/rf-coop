// ===== 802aae88 FUN_802aae88 =====

undefined * FUN_802aae88(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)0x0;
  if (0x3f < param_2) {
    iVar1 = (param_2 - 0x40 & 0xffff) * 0x7c;
    puVar2 = &DAT_80540b98 + iVar1;
    if ((&DAT_80540b98)[iVar1] == '\0') {
      puVar2 = (undefined *)0x0;
    }
    else if ((param_1 != 0) && (param_1 != *(int *)(&DAT_80540ba8 + iVar1))) {
      puVar2 = (undefined *)0x0;
    }
  }
  return puVar2;
}
