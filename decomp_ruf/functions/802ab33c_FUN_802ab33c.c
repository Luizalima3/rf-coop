// ===== 802ab33c FUN_802ab33c =====

void FUN_802ab33c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = (char *)FUN_80255a00();
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  pcVar1[7] = '\x03';
  pcVar4 = &DAT_80540a28;
  iVar5 = 0;
  uVar6 = extraout_f1;
  do {
    if (((pcVar4 != pcVar1) && (*pcVar4 != '\0')) && (pcVar4[0x30] == '\x01')) {
      uVar2 = FUN_8029a574((int)(pcVar4 + 0x2a));
      if (2 < DAT_80540a20) {
        pcVar3 = s_FALSE_80570e58;
        if ((uVar2 & 0xff) == 1) {
          pcVar3 = &DAT_80570e50;
        }
        uVar6 = FUN_8028cc6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                             s_l2cu_create_conn___btm_is_sco_ac_80396b64,pcVar3,in_r6,in_r7,in_r8,
                             in_r9,in_r10,in_stack_ffffffd8);
      }
      if (((uVar2 & 0xff) != 1) && ((DAT_8053df98 & 0x20) != 0)) {
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\x02';
        pcVar1[0x30] = '\0';
        FUN_8029364c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4 + 0x2a,0,0
                     ,in_r6,in_r7,in_r8,in_r9,in_r10);
        FUN_8028d220((int *)(pcVar1 + 0x10),2,10);
        goto LAB_802ab43c;
      }
    }
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + 0x5c;
    if (3 < iVar5) {
      FUN_802ab454(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1);
LAB_802ab43c:
      FUN_80255a4c();
      return;
    }
  } while( true );
}
