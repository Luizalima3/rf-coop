// ===== 800ef88c FUN_800ef88c =====

void FUN_800ef88c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  if ((param_2 == 0x1e) || (param_2 == 0x1f)) {
    if (*(int *)(&DAT_8049b004 +
                param_2 * 0x38 + (uint)(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10] * 4) !=
        0x2e8) {
      local_18 = (ushort)*(int *)(&DAT_8049b004 +
                                 param_2 * 0x38 +
                                 (uint)(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10] * 4);
      local_16 = 1;
      if ((param_2 == 0x1e) || (param_2 == 0x1f)) {
        local_15 = (&DAT_80499218)[(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10]];
      }
      else {
        local_15 = (&DAT_8049b034)[param_2 * 0x38];
      }
      bVar1 = false;
      puVar2 = (undefined4 *)FUN_80097da4();
      uVar3 = FUN_800a3168(*puVar2,0x1e);
      if (uVar3 == 0) {
        bVar1 = true;
      }
      else {
        iVar4 = FUN_800824c0(&local_18);
        if (iVar4 == 0) {
          bVar1 = true;
        }
      }
      if ((param_3 != 0) && (bVar1)) {
        pwVar5 = FUN_801412f8(0xb,0x17,(int *)0x0);
        FUN_80052ea0((int)pwVar5,2,0xffffffff,0,0x80,0,3);
      }
    }
  }
  return;
}
