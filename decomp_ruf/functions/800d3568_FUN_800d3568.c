// ===== 800d3568 FUN_800d3568 =====

void FUN_800d3568(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  undefined *local_68 [4];
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  int local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined *local_24;
  undefined *local_20;
  
  uVar8 = 0;
  piVar6 = &local_40;
  local_40 = DAT_80338718;
  local_3c = PTR_DAT_8033871c;
  local_38 = PTR_s_talk_brlyt_80338720;
  local_34 = DAT_80338724;
  local_30 = PTR_s_generalA_80338728;
  local_2c = PTR_s_generalA_brlyt_8033872c;
  local_28 = DAT_80338730;
  local_24 = PTR_s_talk_next_80338734;
  local_20 = PTR_s_top_brlyt_80338738;
  puVar3 = PTR_s_talk_brlyt_80338720;
  puVar4 = PTR_DAT_8033871c;
  iVar5 = DAT_80338718;
  do {
    piVar1 = (int *)FUN_800545e4();
    FUN_8011de94(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,*piVar6,
                 (uint *)piVar6[1],(uint *)piVar6[2],0x5000,puVar3,puVar4,iVar5);
    uVar8 = uVar8 + 1;
    piVar6 = piVar6 + 3;
  } while (uVar8 < 3);
  ppuVar9 = local_68;
  puVar7 = &DAT_804b1598;
  iVar5 = 0;
  local_68[0] = PTR_s_talk_win_talkA_open_brlan_80338878;
  local_68[1] = PTR_s_talk_win_talkB_open_brlan_8033887c;
  local_68[2] = PTR_s_talk_win_talkC_open_brlan_80338880;
  local_68[3] = PTR_s_generalA_win_generalA_open_brlan_80338884;
  local_58 = PTR_s_generalA_win_generalB_open_brlan_80338888;
  local_54 = PTR_s_talk_win_talkA_close_brlan_8033888c;
  local_50 = PTR_s_talk_win_talkB_close_brlan_80338890;
  local_4c = PTR_s_talk_win_talkC_close_brlan_80338894;
  local_48 = PTR_s_generalA_win_generalA_close_brla_80338898;
  local_44 = PTR_s_generalA_win_generalB_close_brla_8033889c;
  do {
    puVar2 = FUN_8011df4c((uint *)*ppuVar9);
    iVar5 = iVar5 + 1;
    *puVar7 = puVar2;
    ppuVar9 = ppuVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar5 < 10);
  return;
}
