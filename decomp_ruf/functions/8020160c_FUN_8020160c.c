// ===== 8020160c FUN_8020160c =====

void FUN_8020160c(int param_1,int param_2)

{
  undefined *local_28 [4];
  undefined *local_18;
  undefined *local_14;
  undefined *local_10;
  
  local_28[0] = PTR_s_idle_805766af_1_8033c4f0;
  local_28[1] = PTR_s_cs_sel1_8033c4f4;
  local_28[2] = PTR_s_cs_sel2_8033c4f8;
  local_28[3] = PTR_s_cs_sel3_8033c4fc;
  local_18 = PTR_s_cs_sel4_8033c500;
  local_14 = PTR_s_cs_sel5_8033c504;
  local_10 = PTR_s_cs_sel6_8033c508;
  FUN_801f100c((int *)(param_1 + 0x40),(int)local_28[param_2]);
  FUN_801f10b8(param_1 + 0x40,0);
  return;
}
