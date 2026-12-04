// ===== 80265fc8 FUN_80265fc8 =====

undefined4 FUN_80265fc8(int param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  FUN_8022c2b0();
  uVar3 = FUN_80265e14();
  if (((&DAT_8038f2f8)[param_1] & 0x80) == 0) {
    (*(code *)param_2)(param_1,uVar3);
  }
  else {
    iVar1 = param_1 * 0x10;
    puVar2 = *(undefined **)(&DAT_80500cd0 + iVar1);
    if (puVar2 != param_2) {
      if (puVar2 == (undefined *)0x0) {
        *(undefined **)(&DAT_80500cd0 + iVar1) = param_2;
      }
      else if (*(undefined **)(&DAT_80500cd4 + iVar1) != param_2) {
        if (*(undefined **)(&DAT_80500cd4 + iVar1) == (undefined *)0x0) {
          *(undefined **)(&DAT_80500cd4 + iVar1) = param_2;
        }
        else if (*(undefined **)(&DAT_80500cd8 + iVar1) != param_2) {
          if (*(undefined **)(&DAT_80500cd8 + iVar1) == (undefined *)0x0) {
            *(undefined **)(&DAT_80500cd8 + iVar1) = param_2;
          }
          else if ((*(undefined **)(&DAT_80500cdc + iVar1) != param_2) &&
                  (*(undefined **)(&DAT_80500cdc + iVar1) == (undefined *)0x0)) {
            *(undefined **)(&DAT_80500cdc + iVar1) = param_2;
          }
        }
      }
    }
  }
  FUN_8022c2d8();
  return uVar3;
}
