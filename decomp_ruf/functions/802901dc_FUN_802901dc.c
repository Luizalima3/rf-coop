// ===== 802901dc FUN_802901dc =====

undefined4 FUN_802901dc(ushort *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((byte)(&DAT_803482ac)[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar1] == 0xd) {
      return 1;
    }
    (*(code *)(&PTR_FUN_80348278)
              [(byte)(&DAT_803482ac)[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar1]])(param_1)
    ;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return 1;
}
