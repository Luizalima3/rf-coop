// ===== 801a9274 FUN_801a9274 =====

void FUN_801a9274(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  wchar_t *pwVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  uint uStackY_16c;
  undefined4 uVar11;
  float local_158;
  float local_154;
  float local_150;
  char acStack_148 [64];
  ushort auStack_108 [64];
  byte abStack_88 [128];
  
  local_150 = FLOAT_80575a28;
  param_9[0x297] = 0;
  local_154 = local_150;
  local_158 = local_150;
  (**(code **)(*param_9 + 0x34))(param_9,&local_158,0x15,&DAT_804890c8);
  local_154 = local_154 + FLOAT_80575a2c;
  iVar8 = param_9[0x292];
  uVar4 = (uint)*(byte *)(iVar8 + 0x79);
  dVar10 = (double)FLOAT_80575a34;
  uVar5 = *(uint *)(acStack_148 + (*(int *)(iVar8 + 0x74) + -0x1c0) * 4 + -0x20);
  uVar6 = DAT_8033b044;
  uVar7 = DAT_8033b040;
  uVar11 = DAT_8033b038;
  uVar1 = FUN_8017c86c((double)FLOAT_80575a30,dVar10,&DAT_80475e24,DAT_805706e8,&local_158,uVar4,
                       uVar5);
  piVar3 = (int *)param_9[0x292];
  if (uVar1 < *(byte *)((int)piVar3 + 0x79)) {
    pwVar2 = FUN_801412f8(0xb,0x13,(int *)0x0);
    uVar9 = FUN_8025e7c0((int)auStack_108,(int)pwVar2);
    uVar9 = FUN_80079e50(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_148,auStack_108,0x40);
    uVar9 = FUN_8025b994(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)abStack_88,acStack_148,*(byte *)(param_9[0x292] + 0x79) - uVar1,uVar4,
                         uVar5,uVar6,uVar7,iVar8,uVar11);
    FUN_80052e74(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,abStack_88,2,
                 0xffffffff,0,0x80,0,3);
    *(char *)(param_9[0x292] + 0x79) = *(char *)(param_9[0x292] + 0x79) - (char)uVar1;
  }
  else {
    (**(code **)(*piVar3 + 0x18))(piVar3);
    piVar3 = (int *)param_9[0x292];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,1);
    }
    param_9[0x292] = 0;
  }
  FUN_800d783c(0x16,&local_158,&DAT_804b15c0,(float *)&DAT_804890c8);
  FUN_8017dc40(-0x7fb8a1dc);
  return;
}
