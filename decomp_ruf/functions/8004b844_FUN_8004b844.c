// ===== 8004b844 FUN_8004b844 =====

void FUN_8004b844(uint param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_8003c9d0();
  FUN_80251570((uint)(byte)puVar1[0x19],puVar1 + 0x1a,param_3 & 0xff,puVar1 + 0x32);
  FUN_802518a4(param_1,param_2 & 0xff);
  return;
}
