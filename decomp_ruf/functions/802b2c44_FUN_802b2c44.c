// ===== 802b2c44 FUN_802b2c44 =====

undefined4
FUN_802b2c44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_r9;
  int *in_r10;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_80542842 < 0x14) {
    FUN_8000443c((int)(&DAT_80542844 + (uint)DAT_80542842 * 0xa6),0,0x298);
    uVar3 = (uint)DAT_80542842;
    if (uVar3 == 0) {
      iVar1 = 0x10000;
    }
    else {
      iVar1 = (&DAT_80542844)[(uVar3 - 1) * 0xa6] + 1;
    }
    local_18 = (undefined1)((uint)iVar1 >> 0x18);
    local_17 = (undefined1)((uint)iVar1 >> 0x10);
    local_16 = (undefined1)((uint)iVar1 >> 8);
    (&DAT_80542844)[uVar3 * 0xa6] = iVar1;
    uVar3 = (uint)DAT_80542842;
    DAT_80542842 = (ushort)(uVar3 + 1);
    local_15 = (undefined1)iVar1;
    FUN_802b2e38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,1,4,
                 (int *)&local_18,uVar3 + 1,in_r9,in_r10);
    uVar2 = (&DAT_80542844)[(DAT_80542842 - 1) * 0xa6];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
