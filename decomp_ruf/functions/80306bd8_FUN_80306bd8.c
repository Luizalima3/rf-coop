// ===== 80306bd8 FUN_80306bd8 =====

undefined4
FUN_80306bd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_802f08cc();
  uVar2 = FUN_802f0ec4((int)puVar1,(int *)(param_9 + 0x36c),-0x7fcf9534);
  FUN_80306cf0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  puVar1 = FUN_802f08cc();
  FUN_802f0f30((int)puVar1,(int *)(param_9 + 0x36c));
  return 0;
}
