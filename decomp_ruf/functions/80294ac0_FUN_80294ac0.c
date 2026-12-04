// ===== 80294ac0 FUN_80294ac0 =====

void FUN_80294ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  short *psVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStackY_2c [4];
  undefined1 in_stack_ffffffdb;
  undefined1 auStack_22 [18];
  
  pcVar3 = DAT_8053df54;
  psVar4 = &DAT_8053d98c;
  uVar6 = FUN_8028d290((int *)&DAT_8053df20);
  DAT_8053df54 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    if (*param_9 == '\0') {
      cVar1 = param_9[2];
      cVar2 = param_9[1];
      if (3 < DAT_80540118) {
        FUN_8028cc84(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                     s_BTM_Link_Quality_Complete__Link_Q_8039397c,(uint)(byte)param_9[3],0,in_r7,
                     in_r8,in_r9,in_r10,(uint)CONCAT11(param_9[3],in_stack_ffffffdb));
      }
      iVar5 = 4;
      do {
        if ((*(char *)((int)psVar4 + 0x119) != '\0') && (CONCAT11(cVar1,cVar2) == *psVar4)) {
          FUN_80004338((uint)(auStack_22 + -3),(uint)(psVar4 + 4),6);
          break;
        }
        psVar4 = psVar4 + 0x8e;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (*pcVar3)(auStackY_2c + 4);
  }
  return;
}
