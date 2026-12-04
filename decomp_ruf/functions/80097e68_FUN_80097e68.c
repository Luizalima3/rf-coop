// ===== 80097e68 FUN_80097e68 =====

uint FUN_80097e68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80118b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  bVar1 = FUN_80097ea8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return -(uint)bVar1 >> 0x1f;
}
