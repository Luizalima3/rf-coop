// ===== 80159138 FUN_80159138 =====

/* WARNING: Removing unreachable block (ram,0x80159220) */
/* WARNING: Removing unreachable block (ram,0x80159148) */

void FUN_80159138(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  int iVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_802559fc();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  dVar4 = extraout_f1;
  FUN_80159058(puVar1);
  puVar1[3] = param_3;
  puVar1[2] = (int)uVar5;
  FUN_80159388((int)puVar1,param_4);
  dVar3 = FUN_80159240(param_4);
  puVar1[6] = (float)dVar3;
  dVar3 = FUN_801592c4(param_4);
  puVar1[0xc] = param_8;
  puVar1[7] = (float)((double)(float)dVar3 + dVar4);
  if (param_7 == 0) {
    puVar1[6] = (float)((double)(float)dVar3 + dVar4);
  }
  *puVar1 = param_5;
  FUN_80159888((int)puVar1,1);
  puVar1[0xd] = puVar1[0xd] | 0x20000000;
  dVar4 = FUN_80159310();
  puVar1[8] = (float)dVar4;
  FUN_801590e4((int)puVar1);
  iVar2 = FUN_8015934c();
  *(short *)((int)puVar1 + 0x2a) = (short)iVar2;
  puVar1[5] = param_10;
  if (0 < param_10) {
    iVar2 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x470) = 0;
  }
  puVar1[1] = param_6;
  FUN_80255a48();
  return;
}
