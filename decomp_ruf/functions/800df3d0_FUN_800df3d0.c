// ===== 800df3d0 FUN_800df3d0 =====

undefined4
FUN_800df3d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x55,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x55,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}
