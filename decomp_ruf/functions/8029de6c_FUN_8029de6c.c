// ===== 8029de6c FUN_8029de6c =====

void FUN_8029de6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  int iVar1;
  undefined4 in_r10;
  byte local_18;
  byte local_17;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_18 = param_9[3];
  local_17 = param_9[4];
  local_14 = (uint)param_9[7] * 0x10000 + (uint)param_9[5] +
             (uint)param_9[8] * 0x1000000 + (uint)param_9[6] * 0x100;
  local_c = (uint)param_9[0xb] * 0x10000 + (uint)param_9[9] +
            (uint)param_9[0xc] * 0x1000000 + (uint)param_9[10] * 0x100;
  local_8 = (uint)param_9[0xf] * 0x10000 + (uint)param_9[0xd] +
            (uint)param_9[0x10] * 0x1000000 + (uint)param_9[0xe] * 0x100;
  iVar1 = (uint)param_9[0x13] * 0x10000 + (uint)param_9[0x11];
  local_4 = iVar1 + (uint)param_9[0x14] * 0x1000000 + (uint)param_9[0x12] * 0x100;
  FUN_80294654(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)*param_9,
               (uint)CONCAT11(param_9[2],param_9[1]),&local_18,iVar1,(uint)param_9[0x13] * 0x10000,
               (uint)param_9[0x14] * 0x1000000,(uint)param_9[0x10] * 0x1000000,in_r10);
  return;
}
