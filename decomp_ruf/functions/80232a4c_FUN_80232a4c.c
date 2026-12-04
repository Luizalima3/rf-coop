// ===== 80232a4c FUN_80232a4c =====

uint FUN_80232a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  uint uVar3;
  undefined8 uVar5;
  undefined1 auStackY_ac [4];
  undefined4 in_stack_ffffff58;
  ushort local_a4;
  uint auStack_a0 [17];
  uint auStack_5c [19];
  
  iVar1 = FUN_8027293c(auStack_5c);
  if (iVar1 == 0) {
    iVar1 = FUN_80271804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_5c,
                         (int)(auStackY_ac + 4));
    if (iVar1 == 0) {
      uVar2 = (uint)local_a4;
      if (((uVar2 == 2) && (cVar4 = FUN_802266a4(), cVar4 == -0x80)) &&
         (uVar3 = FUN_80225448(), (uVar3 & 0xf0000000) == 0x10000000)) {
        iVar1 = FUN_80239700();
        uVar2 = (uint)*(ushort *)(iVar1 + 4);
      }
      if (param_11 == 0) {
        uVar5 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)auStack_a0,s__title__08x__08x_data_80386c80,param_9,param_10,
                             param_13,param_14,param_15,param_16,in_stack_ffffff58);
        iVar1 = FUN_80271804(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             auStack_a0,(int)(auStackY_ac + 4));
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_80239700();
        local_a4 = *(ushort *)(iVar1 + 4);
      }
      uVar2 = countLeadingZeros(local_a4 - uVar2);
      uVar2 = uVar2 >> 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
