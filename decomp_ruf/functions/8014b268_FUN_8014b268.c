// ===== 8014b268 FUN_8014b268 =====

void FUN_8014b268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  char acStack_40 [32];
  
  uVar1 = DAT_805746dc;
  iVar6 = param_9 + param_10 * 8;
  puVar5 = (undefined4 *)(param_9 + param_10 * 0xc + 0x50);
  uVar8 = DAT_805746d8;
  for (; param_10 <= param_11; param_10 = param_10 + 1) {
    uVar7 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_40,s__s_02d__s_8033a560,&DAT_8033a55b,param_10,uVar8,param_14,
                         param_15,param_16,uVar8);
    iVar2 = FUN_800fe848(*(int *)(param_9 + 0xc),acStack_40,(char *)0x0);
    *(int *)(iVar6 + 0xf8) = iVar2;
    iVar2 = param_10;
    uVar4 = uVar1;
    uVar7 = FUN_8025b994(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_40,s__s_02d__s_8033a560,&DAT_8033a55b,param_10,uVar1,param_14,
                         param_15,param_16,uVar8);
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0xc),acStack_40,(char *)0x0);
    *(int *)(iVar6 + 0xfc) = iVar3;
    param_1 = FUN_80163f54(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,
                           *(undefined4 **)(iVar6 + 0xf8),&DAT_80571250,iVar2,uVar4,param_14,
                           param_15,param_16);
    iVar6 = iVar6 + 8;
    puVar5 = puVar5 + 3;
  }
  return;
}
