// ===== 8006bc8c FUN_8006bc8c =====

undefined4 FUN_8006bc8c(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_80069188(param_1,param_2);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = param_2 * 0xac;
    *param_3 = (short)*(undefined4 *)(param_1 + iVar4 + 0x310);
    uVar2 = FUN_80069188(param_1,param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + iVar4 + 0x315);
    }
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar2 = FUN_80069188(param_1,param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + iVar4 + 0x314);
    }
    *(undefined1 *)((int)param_3 + 3) = uVar1;
    uVar3 = 1;
  }
  return uVar3;
}
