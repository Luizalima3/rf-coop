// ===== 8022697c FUN_8022697c =====

void FUN_8022697c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_80255a0c();
  FUN_8022c2b0();
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  lVar3 = FUN_802302bc();
  lVar1 = lVar3 + CONCAT44(param_3,param_4);
  FUN_8022672c(iVar2,(int)lVar3,(uint)((ulonglong)lVar1 >> 0x20),(uint)lVar1,param_5);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
