// ===== 800d6cc0 FUN_800d6cc0 =====

bool FUN_800d6cc0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5,
                 undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8007095c(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x88) = 2;
    *(undefined4 *)(param_1 + 0x94) = 0x40;
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
    uVar2 = FUN_80075450(param_1);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
  }
  return iVar1 != 0;
}
