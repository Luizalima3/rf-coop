// ===== 80290274 FUN_80290274 =====

undefined4 FUN_80290274(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = (&PTR_DAT_80348390)[DAT_8053d590];
  DAT_8053d590 = (ushort)(byte)puVar3[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + 2];
  do {
    uVar1 = (uint)(byte)puVar3[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar2];
    if (uVar1 == 0x12) {
      return 1;
    }
    (*(code *)(&PTR_FUN_803482d8)[uVar1])(param_1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 1;
}
