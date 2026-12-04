// ===== 801d3318 FUN_801d3318 =====

undefined4
FUN_801d3318(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  int iVar1;
  undefined8 uVar2;
  int local_18 [4];
  
  if ((param_9 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x98,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa7,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa8,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa9,1);
  }
  if ((param_9 & 2) != 0) {
    uVar2 = FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00
                         ,0x98,1);
    uVar2 = FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                         0xa7,1);
    uVar2 = FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                         0xa8,1);
    FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa9,1);
  }
  if ((param_9 & 4) != 0) {
    local_18[0] = 0x43;
    iVar1 = FUN_801496f0(local_18);
    FUN_8010a5c0(-0x7fb46260,iVar1);
  }
  return 1;
}
