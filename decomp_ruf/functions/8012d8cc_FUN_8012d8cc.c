// ===== 8012d8cc FUN_8012d8cc =====

void FUN_8012d8cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  iVar3 = 0;
  *(undefined4 *)(param_9 + 0x34) = 0;
  *(undefined4 *)(param_9 + 0x30) = 0;
  do {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s_Icn_m_02d_8033a057,iVar3,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffd8);
    uVar1 = thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,param_12,
                               param_13,param_14,param_15,param_16);
    param_1 = FUN_801894c8(param_9,iVar3,uVar1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  uVar1 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805712a8
                        ,(char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x104) = piVar2;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0,
                       uVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x104),&DAT_80339ff3,(char *)0x0);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_9 + 0x100) = 0;
  FUN_80163f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x108),*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  return;
}
