// ===== 802af8dc FUN_802af8dc =====

void FUN_802af8dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  
  puVar2 = FUN_802acd40(param_9,param_10);
  if (*(char *)(param_9 + 0x6c) == '\x05') {
    cVar1 = '\x02';
    if (*(char *)(param_9 + 0x72) != '\0') {
      cVar1 = *(char *)(param_9 + 0x72);
    }
    if (cVar1 == '\x02') {
      uVar4 = 0xf0;
      uVar5 = 7;
      if (*(ushort *)(puVar2 + 0x9c) < 7) {
        uVar5 = (uint)*(ushort *)(puVar2 + 0x9c);
      }
      uVar5 = uVar5 & 0xff;
      *(short *)(puVar2 + 0x9a) = (short)uVar5;
    }
    else {
      uVar4 = 0;
      uVar5 = 0;
    }
    uVar3 = 1;
    puVar2[0x69] = puVar2[0x69] | 1;
    uVar6 = FUN_802b0170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,1,param_11,(char)uVar4,(char)uVar5,in_r9,in_r10);
    FUN_802b167c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,0x3c,
                 uVar3,param_11,uVar4,uVar5,in_r9,in_r10);
  }
  else {
    puVar2[0xe] = 0xd;
  }
  return;
}
