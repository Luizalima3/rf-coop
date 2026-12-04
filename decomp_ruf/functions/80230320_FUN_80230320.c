// ===== 80230320 FUN_80230320 =====

undefined8 FUN_80230320(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = DAT_800030dc + param_2;
  iVar2 = DAT_800030d8 + param_1 + (uint)CARRY4(DAT_800030dc,param_2);
  FUN_8022c2d8();
  return CONCAT44(iVar2,iVar1);
}
