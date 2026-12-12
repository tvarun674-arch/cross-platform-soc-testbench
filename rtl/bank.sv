module bank(input logic clk,reset,we,input logic [5:0] addr,input logic [31:0] wdata,output logic [31:0] rdata);
logic [31:0] mem[0:63];
always_ff @(posedge clk) begin
 if(reset) for(int i=0;i<64;i++) mem[i]<=0;
 else if(we) mem[addr]<=wdata;
end
assign rdata=mem[addr];
endmodule
