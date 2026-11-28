//Copyright 1986-2018 Xilinx, Inc. All Rights Reserved.
//--------------------------------------------------------------------------------
//Tool Version: Vivado v.2018.3 (win64) Build 2405991 Thu Dec  6 23:38:27 MST 2018
//Date        : Tue May 26 21:02:49 2020
//Host        : FXTVWR85EI30285 running 64-bit major release  (build 9200)
//Command     : generate_target system_wrapper.bd
//Design      : system_wrapper
//Purpose     : IP block netlist
//  jun feng yang , 2020-05-27
//--------------------------------------------------------------------------------
`timescale 1 ps / 1 ps

module system_wrapper
   (
   DDR_addr,
    DDR_ba,
    DDR_cas_n,
    DDR_ck_n,
    DDR_ck_p,
    DDR_cke,
    DDR_cs_n,
    DDR_dm,
    DDR_dq,
    DDR_dqs_n,
    DDR_dqs_p,
    DDR_odt,
    DDR_ras_n,
    DDR_reset_n,
    DDR_we_n,
    FIXED_IO_ddr_vrn,
    FIXED_IO_ddr_vrp,
    FIXED_IO_mio,
    FIXED_IO_ps_clk,
    FIXED_IO_ps_porb,
    FIXED_IO_ps_srstb
    );
    
  inout [14:0]DDR_addr;
  inout [2:0]DDR_ba;
  inout DDR_cas_n;
  inout DDR_ck_n;
  inout DDR_ck_p;
  inout DDR_cke;
  inout DDR_cs_n;
  inout [3:0]DDR_dm;
  inout [31:0]DDR_dq;
  inout [3:0]DDR_dqs_n;
  inout [3:0]DDR_dqs_p;
  inout DDR_odt;
  inout DDR_ras_n;
  inout DDR_reset_n;
  inout DDR_we_n;
  inout FIXED_IO_ddr_vrn;
  inout FIXED_IO_ddr_vrp;
  inout [53:0]FIXED_IO_mio;
  inout FIXED_IO_ps_clk;
  inout FIXED_IO_ps_porb;
  inout FIXED_IO_ps_srstb;
 
  wire [14:0]DDR_addr;
  wire [2:0]DDR_ba;
  wire DDR_cas_n;
  wire DDR_ck_n;
  wire DDR_ck_p;
  wire DDR_cke;
  wire DDR_cs_n;
  wire [3:0]DDR_dm;
  wire [31:0]DDR_dq;
  wire [3:0]DDR_dqs_n;
  wire [3:0]DDR_dqs_p;
  wire DDR_odt;
  wire DDR_ras_n;
  wire DDR_reset_n;
  wire DDR_we_n;
  wire FCLK_CLK0;
  wire FCLK_RESET0_N;
  wire FIXED_IO_ddr_vrn;
  wire FIXED_IO_ddr_vrp;
  wire [53:0]FIXED_IO_mio;
  wire FIXED_IO_ps_clk;
  wire FIXED_IO_ps_porb;
  wire FIXED_IO_ps_srstb;
  
  
  
  //AXI internal signal list; the important ones are captured for online debugging
  (*mark_debug="true"*)wire [31:0]S00_AXI_RD_araddr;
  (*mark_debug="true"*)wire [1:0]S00_AXI_RD_arburst;
  wire [3:0]S00_AXI_RD_arcache;
  (*mark_debug="true"*)wire [5:0]S00_AXI_RD_arid;
  (*mark_debug="true"*)wire [3:0]S00_AXI_RD_arlen;
  wire [1:0]S00_AXI_RD_arlock;
  wire [2:0]S00_AXI_RD_arprot;
  wire [3:0]S00_AXI_RD_arqos;
  (*mark_debug="true"*)wire S00_AXI_RD_arready;
  (*mark_debug="true"*)wire [2:0]S00_AXI_RD_arsize;
  (*mark_debug="true"*)wire S00_AXI_RD_arvalid;
  wire [31:0]S00_AXI_RD_awaddr;
  wire [1:0]S00_AXI_RD_awburst;
  wire [3:0]S00_AXI_RD_awcache;
  wire [5:0]S00_AXI_RD_awid;
  wire [3:0]S00_AXI_RD_awlen;
  wire [1:0]S00_AXI_RD_awlock;
  wire [2:0]S00_AXI_RD_awprot;
  wire [3:0]S00_AXI_RD_awqos;
  wire S00_AXI_RD_awready;
  wire [2:0]S00_AXI_RD_awsize;
  wire S00_AXI_RD_awvalid;
  wire [5:0]S00_AXI_RD_bid;
  (*mark_debug="true"*)wire S00_AXI_RD_bready;
  wire [1:0]S00_AXI_RD_bresp;
  (*mark_debug="true"*)wire S00_AXI_RD_bvalid;
  (*mark_debug="true"*)wire [63:0]S00_AXI_RD_rdata;
  wire [5:0]S00_AXI_RD_rid;
  (*mark_debug="true"*)wire S00_AXI_RD_rlast;
  (*mark_debug="true"*)wire S00_AXI_RD_rready;
  wire [1:0]S00_AXI_RD_rresp;
  (*mark_debug="true"*)wire S00_AXI_RD_rvalid;
  wire [63:0]S00_AXI_RD_wdata;
  wire [5:0]S00_AXI_RD_wid;
  wire S00_AXI_RD_wlast;
  wire S00_AXI_RD_wready;
  wire [7:0]S00_AXI_RD_wstrb;
  wire S00_AXI_RD_wvalid;
  
  
  (*mark_debug="true"*)wire [31:0]S00_AXI_WR_awaddr;
  (*mark_debug="true"*)wire [1:0]S00_AXI_WR_awburst;
  wire [3:0]S00_AXI_WR_awcache;
  wire [5:0]S00_AXI_WR_awid;
  (*mark_debug="true"*)wire [7:0]S00_AXI_WR_awlen;
  wire [0:0]S00_AXI_WR_awlock;
  wire [2:0]S00_AXI_WR_awprot;
  wire [3:0]S00_AXI_WR_awqos;
  (*mark_debug="true"*)wire S00_AXI_WR_awready;
  wire [3:0]S00_AXI_WR_awregion;
  wire [2:0]S00_AXI_WR_awsize;
  (*mark_debug="true"*)wire S00_AXI_WR_awvalid;
  wire [5:0]S00_AXI_WR_bid;
  (*mark_debug="true"*)wire S00_AXI_WR_bready;
 wire [1:0]S00_AXI_WR_bresp;
  (*mark_debug="true"*)wire S00_AXI_WR_bvalid;
  (*mark_debug="true"*)wire [63:0]S00_AXI_WR_wdata;
  (*mark_debug="true"*)wire S00_AXI_WR_wlast;
  (*mark_debug="true"*)wire S00_AXI_WR_wready;
  wire [7:0]S00_AXI_WR_wstrb;
  (*mark_debug="true"*)wire S00_AXI_WR_wvalid;
  wire axi_hp_clk;

  system system_i
       (.DDR_addr(DDR_addr),
        .DDR_ba(DDR_ba),
        .DDR_cas_n(DDR_cas_n),
        .DDR_ck_n(DDR_ck_n),
        .DDR_ck_p(DDR_ck_p),
        .DDR_cke(DDR_cke),
        .DDR_cs_n(DDR_cs_n),
        .DDR_dm(DDR_dm),
        .DDR_dq(DDR_dq),
        .DDR_dqs_n(DDR_dqs_n),
        .DDR_dqs_p(DDR_dqs_p),
        .DDR_odt(DDR_odt),
        .DDR_ras_n(DDR_ras_n),
        .DDR_reset_n(DDR_reset_n),
        .DDR_we_n(DDR_we_n),
        .FCLK_CLK0(FCLK_CLK0),
        .FCLK_RESET0_N(FCLK_RESET0_N),
        .FIXED_IO_ddr_vrn(FIXED_IO_ddr_vrn),
        .FIXED_IO_ddr_vrp(FIXED_IO_ddr_vrp),
        .FIXED_IO_mio(FIXED_IO_mio),
        .FIXED_IO_ps_clk(FIXED_IO_ps_clk),
        .FIXED_IO_ps_porb(FIXED_IO_ps_porb),
        .FIXED_IO_ps_srstb(FIXED_IO_ps_srstb),
        .S00_AXI_RD_araddr(S00_AXI_RD_araddr),
        .S00_AXI_RD_arburst(S00_AXI_RD_arburst),
        .S00_AXI_RD_arcache(S00_AXI_RD_arcache),
        .S00_AXI_RD_arid(S00_AXI_RD_arid),
        .S00_AXI_RD_arlen(S00_AXI_RD_arlen),
        .S00_AXI_RD_arlock(S00_AXI_RD_arlock),
        .S00_AXI_RD_arprot(S00_AXI_RD_arprot),
        .S00_AXI_RD_arqos(S00_AXI_RD_arqos),
        .S00_AXI_RD_arready(S00_AXI_RD_arready),
        .S00_AXI_RD_arsize(S00_AXI_RD_arsize),
        .S00_AXI_RD_arvalid(S00_AXI_RD_arvalid),
        .S00_AXI_RD_awaddr(S00_AXI_RD_awaddr),
        .S00_AXI_RD_awburst(S00_AXI_RD_awburst),
        .S00_AXI_RD_awcache(S00_AXI_RD_awcache),
        .S00_AXI_RD_awid(S00_AXI_RD_awid),
        .S00_AXI_RD_awlen(S00_AXI_RD_awlen),
        .S00_AXI_RD_awlock(S00_AXI_RD_awlock),
        .S00_AXI_RD_awprot(S00_AXI_RD_awprot),
        .S00_AXI_RD_awqos(S00_AXI_RD_awqos),
        .S00_AXI_RD_awready(S00_AXI_RD_awready),
        .S00_AXI_RD_awsize(S00_AXI_RD_awsize),
        .S00_AXI_RD_awvalid(S00_AXI_RD_awvalid),
        .S00_AXI_RD_bid(S00_AXI_RD_bid),
        .S00_AXI_RD_bready(S00_AXI_RD_bready),
        .S00_AXI_RD_bresp(S00_AXI_RD_bresp),
        .S00_AXI_RD_bvalid(S00_AXI_RD_bvalid),
        .S00_AXI_RD_rdata(S00_AXI_RD_rdata),
        .S00_AXI_RD_rid(S00_AXI_RD_rid),
        .S00_AXI_RD_rlast(S00_AXI_RD_rlast),
        .S00_AXI_RD_rready(S00_AXI_RD_rready),
        .S00_AXI_RD_rresp(S00_AXI_RD_rresp),
        .S00_AXI_RD_rvalid(S00_AXI_RD_rvalid),
        .S00_AXI_RD_wdata(S00_AXI_RD_wdata),
        .S00_AXI_RD_wid(S00_AXI_RD_wid),
        .S00_AXI_RD_wlast(S00_AXI_RD_wlast),
        .S00_AXI_RD_wready(S00_AXI_RD_wready),
        .S00_AXI_RD_wstrb(S00_AXI_RD_wstrb),
        .S00_AXI_RD_wvalid(S00_AXI_RD_wvalid),
        .S00_AXI_WR_awaddr(S00_AXI_WR_awaddr),
        .S00_AXI_WR_awburst(S00_AXI_WR_awburst),
        .S00_AXI_WR_awcache(S00_AXI_WR_awcache),
        .S00_AXI_WR_awid(S00_AXI_WR_awid),
        .S00_AXI_WR_awlen(S00_AXI_WR_awlen),
        .S00_AXI_WR_awlock(S00_AXI_WR_awlock),
        .S00_AXI_WR_awprot(S00_AXI_WR_awprot),
        .S00_AXI_WR_awqos(S00_AXI_WR_awqos),
        .S00_AXI_WR_awready(S00_AXI_WR_awready),
        .S00_AXI_WR_awregion(S00_AXI_WR_awregion),
        .S00_AXI_WR_awsize(S00_AXI_WR_awsize),
        .S00_AXI_WR_awvalid(S00_AXI_WR_awvalid),
        .S00_AXI_WR_bid(S00_AXI_WR_bid),
        .S00_AXI_WR_bready(S00_AXI_WR_bready),
        .S00_AXI_WR_bresp(S00_AXI_WR_bresp),
        .S00_AXI_WR_bvalid(S00_AXI_WR_bvalid),
        .S00_AXI_WR_wdata(S00_AXI_WR_wdata),
        .S00_AXI_WR_wlast(S00_AXI_WR_wlast),
        .S00_AXI_WR_wready(S00_AXI_WR_wready),
        .S00_AXI_WR_wstrb(S00_AXI_WR_wstrb),
        .S00_AXI_WR_wvalid(S00_AXI_WR_wvalid),
        .axi_hp_clk(FCLK_CLK0)
        );
        
       //user read/write interface. A write is started by holding wr_burst_req high for at least one clock cycle,
       //which triggers the write state machine until AXI allows writing and write_en goes high;
       //write_en this signal can be used as the read enable of the FIFO holding the write data
       //wr_ready while it is not high the write module is busy and no new write can be started
       //wr_burst_finish the signal pulses once when a write completes
            
    (*mark_debug="true"*)wire wr_burst_finish;
    (*mark_debug="true"*)wire wr_burst_req;
    (*mark_debug="true"*)wire[9:0] wr_burst_len;
    (*mark_debug="true"*)wire[31:0] wr_burst_addr;
    (*mark_debug="true"*)wire[63 : 0] wr_burst_data;
    (*mark_debug="true"*)wire write_en;
    (*mark_debug="true"*)wire wr_ready;
    reg [31:0]triger_write_cnt_reg;
    reg triger_write_req_reg;
    reg [31:0]addr_write_reg;
    reg [63:0]write_data_reg;
    reg [7:0]write_len_reg;
    
    //reads work like writes: read_en enables writing the FIFO so the data read is stored in a temporary FIFO
    //rd_burst_finish it also pulses once when a read completes
    (*mark_debug="true"*)wire rd_burst_finish;
    (*mark_debug="true"*)wire rd_burst_req;
    (*mark_debug="true"*)wire[9:0] rd_burst_len;
    (*mark_debug="true"*)wire[31:0] rd_burst_addr;
    (*mark_debug="true"*)wire[63 : 0] rd_burst_data;
    (*mark_debug="true"*)wire read_en;
    reg [31:0]triger_read_cnt_reg;
    reg triger_read_req_reg;
    reg [31:0]addr_read_reg;
    reg [7:0]read_len_reg;
 

assign wr_burst_len=write_len_reg;
assign wr_burst_req=triger_write_req_reg;
assign wr_burst_addr=addr_write_reg;
assign wr_burst_data=write_data_reg;

assign rd_burst_len=read_len_reg;
assign rd_burst_req=triger_read_req_reg;
assign rd_burst_addr=addr_read_reg;

parameter WRITE_ADDR_OFFSET=1024*1024*32;
parameter READ_ADDR_OFFSET=1024*1024*32;
parameter ADDR_MAX=WRITE_ADDR_OFFSET+128*4096;
parameter WRITE_COUNTER_MAX=2048-1;
parameter TRIGER_OFFSET=WRITE_COUNTER_MAX/2;

//trigger a transfer every 1024 clock cycles, at count 0
always@(posedge FCLK_CLK0 or negedge FCLK_RESET0_N)
begin
    if(FCLK_RESET0_N==1'b0)begin
        triger_write_cnt_reg<='b0;
    end
    else begin
        if(triger_write_cnt_reg<WRITE_COUNTER_MAX)triger_write_cnt_reg<=triger_write_cnt_reg+'d1;
        else triger_write_cnt_reg<='b0;
    end
end

//the code below simply increments the write address; the data increments when read data enable is 1
 reg [28:0]write_addr_offset_reg;
always@(posedge FCLK_CLK0 or negedge FCLK_RESET0_N)
begin
    if(FCLK_RESET0_N==1'b0)begin
        triger_write_req_reg<=1'b0;
        addr_write_reg<=WRITE_ADDR_OFFSET+'b0;
        write_data_reg<='b0;
        write_addr_offset_reg<='b0;
    end
    else begin
        if(triger_write_cnt_reg=='b0)begin
             triger_write_req_reg<=1'b0;
             addr_write_reg<=WRITE_ADDR_OFFSET+write_addr_offset_reg;
             if(write_addr_offset_reg<ADDR_MAX)write_addr_offset_reg<=write_addr_offset_reg+'d128;
             else write_addr_offset_reg=WRITE_ADDR_OFFSET;
        end
        else if(triger_write_cnt_reg==TRIGER_OFFSET)begin
            triger_write_req_reg<='b1;
        end
        else if(triger_write_cnt_reg>TRIGER_OFFSET)triger_write_req_reg<='b0;
        if(write_en==1'b1)   write_data_reg<=write_data_reg+'d1;
        else if(write_addr_offset_reg==ADDR_MAX)write_data_reg<=0;
    end
end

//a simple counter; when it reaches half the period it triggers one read/write
always@(posedge FCLK_CLK0 or negedge FCLK_RESET0_N)
begin
    if(FCLK_RESET0_N==1'b0)begin
        triger_read_cnt_reg<='b0;
    end
    else begin
        if(triger_read_cnt_reg<WRITE_COUNTER_MAX)triger_read_cnt_reg<=triger_read_cnt_reg+'d1;
        else triger_read_cnt_reg<='b0;
    end
end

 reg [28:0]read_addr_offset_reg;
always@(posedge FCLK_CLK0 or negedge FCLK_RESET0_N)
begin
    if(FCLK_RESET0_N==1'b0)begin
        triger_read_req_reg<=1'b0;
        addr_read_reg<=READ_ADDR_OFFSET+'b0;
        read_addr_offset_reg<='b0;
        read_len_reg<='d16;
    end
    else begin
        if(triger_read_cnt_reg=='b0)begin
             addr_read_reg<=READ_ADDR_OFFSET+read_addr_offset_reg;
             triger_read_req_reg<=1'b0;
             if(read_addr_offset_reg<ADDR_MAX)read_addr_offset_reg<=read_addr_offset_reg+'d128;
             else read_addr_offset_reg=READ_ADDR_OFFSET;
        end
        else if(triger_read_cnt_reg==TRIGER_OFFSET)begin
            triger_read_req_reg<='b1;
        end
        else if(triger_read_cnt_reg>TRIGER_OFFSET)triger_read_req_reg<='b0;
    end
end

  axi_master_write axi_master_write_inst
    (
      .ARESETN(FCLK_RESET0_N),
      .ACLK(FCLK_CLK0),
      .M_AXI_AWID(S00_AXI_WR_awid),
      .M_AXI_AWADDR(S00_AXI_WR_awaddr), 
      .M_AXI_AWLEN(S00_AXI_WR_awlen),
      .M_AXI_AWSIZE(S00_AXI_WR_awsize),
      .M_AXI_AWBURST(S00_AXI_WR_awburst),
      .M_AXI_AWLOCK(S00_AXI_WR_awlock),
      .M_AXI_AWCACHE(S00_AXI_WR_awcache),
      .M_AXI_AWPROT(S00_AXI_WR_awprot),
      .M_AXI_AWQOS(S00_AXI_WR_awqos),
      .M_AXI_AWUSER(),
      .M_AXI_AWVALID(S00_AXI_WR_awvalid),
      .M_AXI_AWREADY(S00_AXI_WR_awready),
      
      .M_AXI_WDATA(S00_AXI_WR_wdata),
      .M_AXI_WSTRB(S00_AXI_WR_wstrb),
      .M_AXI_WLAST(S00_AXI_WR_wlast),
      .M_AXI_WUSER(),
      .M_AXI_WVALID(S00_AXI_WR_wvalid),
      .M_AXI_WREADY(S00_AXI_WR_wready),
      
      .M_AXI_BID(S00_AXI_WR_bid),
      .M_AXI_BRESP(S00_AXI_WR_bresp),
      .M_AXI_BUSER(),
      .M_AXI_BVALID(S00_AXI_WR_bvalid),
      .M_AXI_BREADY(S00_AXI_WR_bready),

      .WR_START(wr_burst_req),
      .WR_ADRS(wr_burst_addr),
      .WR_LEN({wr_burst_len,3'd0}), 
      .WR_READY(wr_ready),
      .WR_FIFO_RE(write_en),
      .WR_FIFO_EMPTY(1'b0),
      .WR_FIFO_AEMPTY(1'b0),
      .WR_FIFO_DATA(wr_burst_data),
	  .WR_DONE(wr_burst_finish)                       
    );
    axi_master_read axi_master_read_inst
    (
      . ARESETN(FCLK_RESET0_N),
      . ACLK(FCLK_CLK0),
      . M_AXI_ARID(S00_AXI_RD_arid),
      . M_AXI_ARADDR(S00_AXI_RD_araddr),
      . M_AXI_ARLEN(S00_AXI_RD_arlen),
      . M_AXI_ARSIZE(S00_AXI_RD_arsize),
      . M_AXI_ARBURST(S00_AXI_RD_arburst),
      . M_AXI_ARLOCK(S00_AXI_RD_arlock),
      . M_AXI_ARCACHE(S00_AXI_RD_arcache),
      . M_AXI_ARPROT(S00_AXI_RD_arprot),
      . M_AXI_ARQOS(S00_AXI_RD_arqos),
      . M_AXI_ARUSER(),
      . M_AXI_ARVALID(S00_AXI_RD_arvalid),
      . M_AXI_ARREADY(S00_AXI_RD_arready),
      . M_AXI_RID(S00_AXI_RD_rid),
      . M_AXI_RDATA(S00_AXI_RD_rdata),
      . M_AXI_RRESP(S00_AXI_RD_rresp),
      . M_AXI_RLAST(S00_AXI_RD_rlast),
      . M_AXI_RUSER(),
      . M_AXI_RVALID(S00_AXI_RD_rvalid),
      . M_AXI_RREADY(S00_AXI_RD_rready),

      . RD_START(rd_burst_req),
      . RD_ADRS(rd_burst_addr),
      . RD_LEN(rd_burst_len), 
      . RD_READY(),
      . RD_FIFO_WE(read_en),
      . RD_FIFO_DATA(rd_burst_data),
      . RD_DONE(rd_burst_finish)
    );
        
endmodule
