// ===== 80234d6c FUN_80234d6c =====

undefined4
FUN_80234d6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((iVar1 < 0) || ((*(uint *)(DAT_805715b0 + iVar1 * 0xc) & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    DAT_80571598 = iVar1;
  }
  return uVar2;
}
