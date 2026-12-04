// ===== 802269ec FUN_802269ec =====

void FUN_802269ec(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_80255a08();
  FUN_8022c2b0();
  *(undefined4 *)(iVar1 + 0x1c) = param_6;
  *(undefined4 *)(iVar1 + 0x18) = param_5;
  uVar2 = FUN_80230320(param_3,param_4);
  *(undefined8 *)(iVar1 + 0x20) = uVar2;
  FUN_8022672c(iVar1,(int)uVar2,0,0,param_7);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
