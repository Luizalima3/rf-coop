// ===== 80226494 FUN_80226494 =====

undefined4 FUN_80226494(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_1 & 0xff) * 4;
  uVar2 = *(undefined4 *)(DAT_80571458 + iVar1);
  *(undefined4 *)(DAT_80571458 + iVar1) = param_2;
  return uVar2;
}
