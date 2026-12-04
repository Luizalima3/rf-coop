// ===== 802acef4 FUN_802acef4 =====

void FUN_802acef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  undefined4 in_stack_fffffff8;
  
  uVar2 = *(uint *)(param_9 + 0x6c);
  if (uVar2 != 0) {
    if (*(char *)(uVar2 + 0x72) == '\x02') {
      if (param_10 == 0) {
        if (*(int *)(param_9 + 0x94) == 0) {
          if (*(ushort *)(param_9 + 0x9c) <= *(ushort *)(param_9 + 0x38)) {
            *(undefined1 *)(param_9 + 0x3c) = 1;
          }
        }
        else {
          *(undefined1 *)(param_9 + 0x3c) = 1;
        }
      }
      else {
        if (*(ushort *)(param_9 + 0x9a) < param_11) {
          *(undefined2 *)(param_9 + 0x9a) = 0;
        }
        else {
          *(ushort *)(param_9 + 0x9a) = *(ushort *)(param_9 + 0x9a) - (short)param_11;
        }
        uVar1 = *(ushort *)(param_9 + 0x9a);
        if (((uVar1 <= *(ushort *)(param_9 + 0x9e)) && (*(char *)(param_9 + 0x3d) == '\0')) &&
           (uVar1 < *(ushort *)(param_9 + 0x9c))) {
          FUN_802b06f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x6c),(uint)*(byte *)(param_9 + 0xd),
                       (char)*(ushort *)(param_9 + 0x9c) - (char)uVar1,uVar2,param_13,param_14,
                       param_15,param_16);
          *(undefined1 *)(param_9 + 0x3c) = 0;
          *(undefined2 *)(param_9 + 0x9a) = *(undefined2 *)(param_9 + 0x9c);
        }
      }
    }
    else if (param_10 == 0) {
      if (*(int *)(param_9 + 0x94) == 0) {
        if (((8000 < *(uint *)(param_9 + 0x40)) || (0x10 < *(ushort *)(param_9 + 0x38))) &&
           (*(char *)(param_9 + 0x3c) == '\0')) {
          if (3 < DAT_8054161c) {
            param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   0x90003,s_PORT_DataInd_Data_reached_HW__Se_80397018,param_11,
                                   uVar2,param_13,param_14,param_15,param_16,in_stack_fffffff8);
          }
          *(undefined1 *)(param_9 + 0x3c) = 1;
          FUN_802afb64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x6c),(uint)*(byte *)(param_9 + 0xd),0,uVar2,param_13,
                       param_14,param_15,param_16);
        }
      }
      else {
        *(undefined1 *)(param_9 + 0x3c) = 1;
        FUN_802afb64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                     (uint)*(byte *)(param_9 + 0xd),0,uVar2,param_13,param_14,param_15,param_16);
      }
    }
    else if (((*(char *)(param_9 + 0x3c) != '\0') && (*(uint *)(param_9 + 0x40) < 5000)) &&
            ((*(ushort *)(param_9 + 0x38) < 8 &&
             (*(undefined1 *)(param_9 + 0x3c) = 0, *(char *)(param_9 + 0x3d) == '\0')))) {
      FUN_802afb64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                   (uint)*(byte *)(param_9 + 0xd),1,uVar2,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
